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
    if (o.x == 0 || o.y == 0 || o.z == 0)
        throw std::domain_error("IVector3: division by zero");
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
    double dx = static_cast<double>(x);
    double dy = static_cast<double>(y);
    double dz = static_cast<double>(z);
    return static_cast<float>(std::sqrt(dx * dx + dy * dy + dz * dz));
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