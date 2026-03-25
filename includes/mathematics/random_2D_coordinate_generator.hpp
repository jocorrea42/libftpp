#ifndef RANDOM_2D_COORDINATE_GENERATOR_HPP
#define RANDOM_2D_COORDINATE_GENERATOR_HPP

class Random2DCoordinateGenerator {
private:
    long long _seed;

    long long hash(long long x, long long y) const;

public:
    Random2DCoordinateGenerator(long long seed = 0);

    long long seed() const;
    void setSeed(long long seed);

    long long operator()(const long long& x, const long long& y) const;
};

#endif