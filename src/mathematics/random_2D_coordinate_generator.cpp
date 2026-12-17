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
    unsigned long long h = static_cast<unsigned long long>(_seed);

    h ^= static_cast<unsigned long long>(x) * 0x9e3779b97f4a7c15ULL;
    h ^= static_cast<unsigned long long>(y) * 0xc2b2ae3d27d4eb4fULL;
    h ^= (h >> 30);
    h *= 0xbf58476d1ce4e5b9ULL;
    h ^= (h >> 27);
    h *= 0x94d049bb133111ebULL;
    h ^= (h >> 31);

    return static_cast<long long>(h);
}

long long Random2DCoordinateGenerator::operator()(const long long& x, const long long& y) const {
    return hash(x, y);
}