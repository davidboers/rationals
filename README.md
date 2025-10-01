This is a small implementation of rational numbers in C++. Rationals are implemented in the form of fractions, consisting of a numerator and a denominator. The size of the `Rational` class is 8 bytes, the same as a `double`, or two `int`s.

The benefit of using this model is that floating-point precision errors are not a factor, within the range of the `int` type. The downside is that real numbers that are irrational, such as `π` or Euler's constant `e` cannot be represented.
