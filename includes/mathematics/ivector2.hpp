#ifndef IVECTOR2_HPP
#define IVECTOR2_HPP

#include <cmath>
#include <stdexcept>

template <typename T>
struct IVector2 {
    T x;
    T y;

    IVector2();
    IVector2(T x, T y);

    // Operators
    IVector2 operator+(const IVector2& other) const;
    IVector2 operator-(const IVector2& other) const;
    IVector2 operator*(const IVector2& other) const;
    IVector2 operator/(const IVector2& other) const;

    bool operator==(const IVector2& other) const;
    bool operator!=(const IVector2& other) const;

    // Math
    float length() const;
    IVector2<float> normalize() const;
    float dot(const IVector2& other) const;
    float cross(const IVector2& other) const;
    IVector2 cross() const;
};

#include "ivector2.tpp"

#endif