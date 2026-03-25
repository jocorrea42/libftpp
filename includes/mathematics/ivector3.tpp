#ifndef IVECTOR3_TPP
#define IVECTOR3_TPP

template <typename T>
IVector3<T>::IVector3() : x(0), y(0), z(0) {}

template <typename T>
IVector3<T>::IVector3(T x, T y, T z) : x(x), y(y), z(z) {}

template <typename T>
IVector3<T> IVector3<T>::operator+(const IVector3& o) const {
    return IVector3(x + o.x, y + o.y, z + o.z);
}

template <typename T>
IVector3<T> IVector3<T>::operator-(const IVector3& o) const {
    return IVector3(x - o.x, y - o.y, z - o.z);
}

template <typename T>
IVector3<T> IVector3<T>::operator*(const IVector3& o) const {
    return IVector3(x * o.x, y * o.y, z * o.z);
}

template <typename T>
IVector3<T> IVector3<T>::operator/(const IVector3& o) const {
    return IVector3(x / o.x, y / o.y, z / o.z);
}

template <typename T>
bool IVector3<T>::operator==(const IVector3& o) const {
    return x == o.x && y == o.y && z == o.z;
}

template <typename T>
bool IVector3<T>::operator!=(const IVector3& o) const {
    return !(*this == o);
}

template <typename T>
float IVector3<T>::length() const {
    return std::sqrt(x * x + y * y + z * z);
}

template <typename T>
IVector3<float> IVector3<T>::normalize() const {
    float len = length();
    if (len == 0)
        return IVector3<float>(0, 0, 0);
    return IVector3<float>(x / len, y / len, z / len);
}

template <typename T>
float IVector3<T>::dot(const IVector3& o) const {
    return x * o.x + y * o.y + z * o.z;
}

template <typename T>
IVector3<T> IVector3<T>::cross(const IVector3& o) const {
    return IVector3(
        y * o.z - z * o.y,
        z * o.x - x * o.z,
        x * o.y - y * o.x
    );
}

#endif