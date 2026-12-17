#ifndef THREAD_SAFE_IOSTREAM_TPP
#define THREAD_SAFE_IOSTREAM_TPP

#include "thread_safe_iostream.hpp"

template<typename T>
ThreadSafeIOStream& ThreadSafeIOStream::operator<<(const T& value) {
    getLocalBuffer() << value;
    std::lock_guard<std::mutex> lock(_stateMutex);
    if (_stateMachine.getCurrentState() == StreamState::IDLE) {
        _stateMachine.transitionTo(StreamState::BUFFERING);
    }
    return *this;
}

template<typename T>
ThreadSafeIOStream& ThreadSafeIOStream::operator>>(T& value) {
    std::lock_guard<std::mutex> lock(_cinMutex);
    std::cin >> value;
    return *this;
}

template<typename T>
void ThreadSafeIOStream::prompt(const std::string& question, T& dest) {
    {
        std::lock_guard<std::mutex> lock(_coutMutex);
        std::cout << getLocalPrefix() << question << std::flush;
    }
    {
        std::lock_guard<std::mutex> lock(_cinMutex);
        std::cin >> dest;
    }
    {
        std::lock_guard<std::mutex> lock(_stateMutex);
        if (_dataBuffer.size() > 65536)
            _dataBuffer.clear();
        _dataBuffer << "[PROMPT] " << question;
    }
    Observer<StreamEvent, std::string> observerCopy;
    {
        std::lock_guard<std::mutex> lock(_stateMutex);
        observerCopy = _observer;
    }
    observerCopy.notify(StreamEvent::LINE_PRINTED, "Prompt: " + question);
}

#endif // THREAD_SAFE_IOSTREAM_TPP