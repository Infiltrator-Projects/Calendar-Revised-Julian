# Revised Julian Calendar · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

The calendar associated with Milutin Milanković and the 1923 Orthodox congress uses a 900-year cycle. Churches can use revised fixed feast dates and a separate Paschal computation. This distinction matters when reconstructing a liturgical record.

A multiple of four is long except that a multiple of 100 must leave 200 or 600 on division by 900. Use nonnegative remainders. Set 1 January 2000 to 2451545. To reach any other January use C(y)=365y+floor(y/4)−floor(y/100)+floor((y+700)/900)+floor((y+300)/900). The answer is 2451545+C(Y−1)−C(1999). Use ordinary Roman month lengths and signed years.
