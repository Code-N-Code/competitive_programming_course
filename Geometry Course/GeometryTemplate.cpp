#include<bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128_t;
using ld = long double;

// Integer geometry: exact predicates, no EPS needed.
// Intended for integer input coordinates with |x|, |y| <= 1e9.
// Products use i128; point arithmetic must still fit in ll.
struct Point {
    ll x = 0, y = 0;

    Point operator+(const Point& p) const { return {x + p.x, y + p.y}; }
    Point operator-(const Point& p) const { return {x - p.x, y - p.y}; }
    Point operator*(ll k) const { return {x * k, y * k}; }
    bool operator==(const Point& p) const { return x == p.x && y == p.y; }
    bool operator<(const Point& p) const {
        return x != p.x ? x < p.x : y < p.y;
    }
};


i128 dot(Point a, Point b) {
    return (i128)a.x * b.x + (i128)a.y * b.y;
}

i128 cross(Point a, Point b) {
    return (i128)a.x * b.y - (i128)a.y * b.x;
}

// Cross product of vectors AB and AC (signed twice-area of triangle ABC).
i128 cross(Point a, Point b, Point c) {
    return cross(b - a, c - a);
}


int sign(i128 value) { return (value > 0) - (value < 0); }

// +1: counterclockwise, -1: clockwise, 0: collinear.
int orientation(Point a, Point b, Point c) {
    return sign(cross(a, b, c));
}

i128 distanceSquared(Point a, Point b) {
    return dot(a - b, a - b);
}

ld distance(Point a, Point b) {
    return sqrtl((ld)distanceSquared(a, b));
}



int main() {
    
    return 0;
}
