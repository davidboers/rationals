#include <algorithm>
#include <iostream>

class Rational
{
public:
    int n, d;

    Rational(int n_val, int d_val) : n(n_val), d(d_val) {}

    Rational(int n_val) : n(n_val), d(1) {}

    Rational operator+(const Rational &other) const
    {
        if (d == other.d)
        {
            return Rational(n + other.n, d);
        }
        else
        {
            return Rational((n * other.d) + (other.n * d), d * other.d).simplify();
        }
    }

    Rational operator-(const Rational &other) const
    {
        if (d == other.d)
        {
            return Rational(n - other.n, d);
        }
        else
        {
            return Rational((n * other.d) - (other.n * d), d * other.d).simplify();
        }
    }

    Rational operator*(const Rational &other) const
    {
        return Rational(n * other.n, d * other.d);
    }

    Rational operator/(const Rational &other) const
    {
        return Rational(n, d) * other.recip();
    }

    bool operator==(const Rational &other) const
    {
        if (d == other.d)
        {
            return n == other.n;
        }
        else
        {
            return (n * other.d) == (other.n * d);
        }
    }

    bool operator<(const Rational &other) const
    {
        if (d == other.d)
        {
            return n == other.n;
        }
        else
        {
            return (n * other.d) < (other.n * d);
        }
    }

    bool operator!=(const Rational &other) const
    {
        return !(*this == other);
    }

    bool operator>(const Rational &other) const
    {
        return other < *this;
    }

    bool operator>=(const Rational &other) const
    {
        return !(*this < other);
    }

    bool operator<=(const Rational &other) const
    {
        return !(other < *this);
    }

    Rational recip() const
    {
        return Rational(d, n);
    }

    Rational simplify()
    {
        for (int i = 2; i < std::min(n, d); i++)
        {
            if (n % i == 0 && d % i == 0)
            {
                return Rational(n / i, d / i);
            }
        }
        return *this;
    }

    float to_float()
    {
        return n / d;
    }

    float to_double()
    {
        return n / d;
    }
};

std::ostream &operator<<(std::ostream &os, const Rational &rational)
{
    os << rational.n << "/" << rational.d;
    return os;
}