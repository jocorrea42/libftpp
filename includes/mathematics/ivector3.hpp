#ifndef IVECTOR3_HPP
#define IVECTOR3_HPP

#include <cmath>
#include <stdexcept>

template <typename T>
struct IVector3 {
    T x;
    T y;
    T z;

    IVector3();
    IVector3(T x, T y, T z);

    IVector3 operator+(const IVector3& other) const;
    IVector3 operator-(const IVector3& other) const;
    IVector3 operator*(const IVector3& other) const;
    IVector3 operator/(const IVector3& other) const;

    bool operator==(const IVector3& other) const;
    bool operator!=(const IVector3& other) const;

    float length() const;
    IVector3<float> normalize() const;
    float dot(const IVector3& other) const;
    IVector3 cross(const IVector3& other) const;
};

#include "ivector3.tpp"

#endif