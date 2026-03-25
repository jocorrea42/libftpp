#include "mathematics/perlin_noise_2D.hpp"
#include <cmath>
#include <numeric>
#include <algorithm>
#include <random>

PerlinNoise2D::PerlinNoise2D(long long seed) {
    _perm.resize(256);
    std::iota(_perm.begin(), _perm.end(), 0);

    std::mt19937 gen(seed);
    std::shuffle(_perm.begin(), _perm.end(), gen);

    _perm.insert(_perm.end(), _perm.begin(), _perm.end());
}

float PerlinNoise2D::fade(float t) const {
    return t * t * t * (t * (t * 6 - 15) + 10);
}

float PerlinNoise2D::lerp(float a, float b, float t) const {
    return a + t * (b - a);
}

float PerlinNoise2D::grad(int hash, float x, float y) const {
    int h = hash & 7;
    float u = h < 4 ? x : y;
    float v = h < 4 ? y : x;
    return ((h & 1) ? -u : u) + ((h & 2) ? -v : v);
}

float PerlinNoise2D::sample(float x, float y) const {
    int X = (int)std::floor(x) & 255;
    int Y = (int)std::floor(y) & 255;

    x -= std::floor(x);
    y -= std::floor(y);

    float u = fade(x);
    float v = fade(y);

    int aa = _perm[_perm[X] + Y];
    int ab = _perm[_perm[X] + Y + 1];
    int ba = _perm[_perm[X + 1] + Y];
    int bb = _perm[_perm[X + 1] + Y + 1];

    float res = lerp(
        lerp(grad(aa, x, y), grad(ba, x - 1, y), u),
        lerp(grad(ab, x, y - 1), grad(bb, x - 1, y - 1), u),
        v
    );

    return res;
}

float PerlinNoise2D::operator()(float x, float y) const {
    return sample(x, y);
}