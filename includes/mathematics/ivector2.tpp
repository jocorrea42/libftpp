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
    if (o.x == 0 || o.y == 0)
        throw std::domain_error("IVector2: division by zero");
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
    double dx = static_cast<double>(x);
    double dy = static_cast<double>(y);
    return static_cast<float>(std::sqrt(dx * dx + dy * dy));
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
    return static_cast<float>(static_cast<double>(x) * o.x + static_cast<double>(y) * o.y);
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