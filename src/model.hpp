// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "civil.hpp"

namespace calendar {
inline constexpr Day low = -(Day(1)<<52), high = Day(1)<<52;
constexpr bool valid(Day j) { return j>=low && j<=high; }
// March-cycle arithmetic. Of every nine centuries, only years
// congruent to 200 and 600 modulo 900 retain their leap day.
constexpr Day scale(Day y) {
    return 365*y + quotient(y,4)-quotient(y,100)
           + quotient(y+700,900)+quotient(y+300,900);
}
constexpr Day march(Day y) { return 2451545+60 + scale(y)-scale(2000); }
constexpr Day boundary(Day y,int m) {
    return march(y-(m<3)) + (153*(m<3 ? m+9 : m-3)+2)/5;
}
inline bool readDate(Day j, Date& d) {
    const Day delta=j-march(0);
    Day y=quotient(delta,328718)*900 + wrap(delta,328718)*900/328718;
    if (march(y)>j) --y;
    else if (march(y+1)<=j) ++y;
    d=marchDate(y,static_cast<int>(j-march(y)));
    return true;
}
inline bool move(Day j, Day amount, bool years, Day& out) {
    Date d{};
    readDate(j,d);
    if (years) d.year+=amount; else shift(d.year,d.month,12,amount);
    Day a=boundary(d.year,d.month);
    shift(d.year,d.month,12,1);
    out=a+lesser(d.day,static_cast<int>(boundary(d.year,d.month)-a))-1;
    return true;
}
static_assert(march(2800)-march(2799)==365 && march(2900)-march(2899)==366);

inline bool first(Day j, Day& out) {
    Date d{};
    if (!readDate(j,d)) return false;
    out = j - (d.day-1);
    return true;
}
} // namespace calendar
