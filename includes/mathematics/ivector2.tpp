#ifndef IVECTOR2_TPP
#define IVECTOR2_TPP

template <typename T>
IVector2<T>::IVector2() : x(0), y(0) {}

template <typename T>
IVector2<T>::IVector2(T x, T y) : x(x), y(y) {}

template <typename T>
IVector2<T> IVector2<T>::operator+(const IVector2& o) const {
    return IVector2(x + o.x, y + o.y);
}

template <typename T>
IVector2<T> IVector2<T>::operator-(const IVector2& o) const {
    return IVector2(x - o.x, y - o.y);
}

template <typename T>
IVector2<T> IVector2<T>::operator*(const IVector2& o) const {
    return IVector2(x * o.x, y * o.y);
}

template <typename T>
IVector2<T> IVector2<T>::operator/(const IVector2& o) const {
    return IVector2(x / o.x, y / o.y);
}

template <typename T>
bool IVector2<T>::operator==(const IVector2& o) const {
    return x == o.x && y == o.y;
}

template <typename T>
bool IVector2<T>::operator!=(const IVector2& o) const {
    return !(*this == o);
}

template <typename T>
float IVector2<T>::length() const {
    return std::sqrt(x * x + y * y);
}

template <typename T>
IVector2<float> IVector2<T>::normalize() const {
    float len = length();
    if (len == 0)
        return IVector2<float>(0, 0);
    return IVector2<float>(x / len, y / len);
}

template <typename T>
float IVector2<T>::dot(const IVector2& o) const {
    return x * o.x + y * o.y;
}

template <typename T>
float IVector2<T>::cross(const IVector2& o) const {
    return x * o.y - y * o.x;
}

template <typename T>
IVector2<T> IVector2<T>::cross() const {
    return IVector2(-y, x);
}
#endif