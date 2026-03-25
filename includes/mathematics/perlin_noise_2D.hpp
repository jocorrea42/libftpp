#ifndef PERLIN_NOISE_2D_HPP
#define PERLIN_NOISE_2D_HPP

#include <vector>

class PerlinNoise2D {
private:
    std::vector<int> _perm;

    float fade(float t) const;
    float lerp(float a, float b, float t) const;
    float grad(int hash, float x, float y) const;

public:
    PerlinNoise2D(long long seed = 0);

    float sample(float x, float y) const;
    float operator()(float x, float y) const;
};

#endif