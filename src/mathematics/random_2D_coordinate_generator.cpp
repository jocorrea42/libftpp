#include "mathematics/random_2D_coordinate_generator.hpp"

Random2DCoordinateGenerator::Random2DCoordinateGenerator(long long seed)
    : _seed(seed) {}

long long Random2DCoordinateGenerator::seed() const {
    return _seed;
}

void Random2DCoordinateGenerator::setSeed(long long seed) {
    _seed = seed;
}

long long Random2DCoordinateGenerator::hash(long long x, long long y) const {
    long long h = _seed;

    h ^= x * 0x9e3779b97f4a7c15;
    h ^= y * 0xc2b2ae3d27d4eb4f;

    h ^= (h >> 30);
    h *= 0xbf58476d1ce4e5b9;
    h ^= (h >> 27);
    h *= 0x94d049bb133111eb;
    h ^= (h >> 31);

    return h;
}

long long Random2DCoordinateGenerator::operator()(const long long& x, const long long& y) const {
    return hash(x, y);
}