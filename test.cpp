#include "rational.cpp"

int main()
{
    std::cout << (Rational(4, 3) + Rational(5, 2)) << std::endl;
    std::cout << (Rational(4, 3) - Rational(5, 2)) << std::endl;
    std::cout << (Rational(4, 3) * Rational(5, 2)) << std::endl;
    std::cout << (Rational(4, 3) / Rational(5, 2)) << std::endl;

    std::cout << (Rational(4, 3) < Rational(5, 2)) << std::endl;
}