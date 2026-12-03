// Problem Name : A - Triangle
// Problem Link : https://codeforces.com/problemset/problem/18/A
// Video solution link : 
// Write here if video solution doesn't exist : icodencode@gmail.com
// Channel name & link : CodeNCode (https://www.youtube.com/@codencode)
#include<bits/stdc++.h>
using namespace std;

using ll = long long;

struct Point {
    ll x = 0, y = 0;

    Point operator-(const Point& other) const {
        return {x - other.x, y - other.y};
    }
};

ll dot(Point a, Point b) {
    return a.x * b.x + a.y * b.y;
}

ll distanceSquared(Point a, Point b) {
    ll dx = a.x - b.x;
    ll dy = a.y - b.y;
    return dx * dx + dy * dy;
}

bool isRightTriangle(Point a, Point b, Point c) {
    // Coincident points create zero vectors, whose dot product is also zero.
    if (distanceSquared(a, b) == 0 || distanceSquared(a, c) == 0 ||
        distanceSquared(b, c) == 0) {
        return false;
    }

    // Check the angle at each vertex using vectors starting at that vertex.
    return dot(b - a, c - a) == 0 ||
           dot(a - b, c - b) == 0 ||
           dot(a - c, b - c) == 0;
}

int main() {
    Point points[3];
    for (int i = 0; i < 3; i++) {
        cin >> points[i].x >> points[i].y;
    }

    if (isRightTriangle(points[0], points[1], points[2])) {
        cout << "RIGHT\n";
        return 0;
    }

    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    // Try moving exactly one point by one unit in each of four directions.
    for (int i = 0; i < 3; i++) {
        Point original = points[i];
        for (int direction = 0; direction < 4; direction++) {
            points[i] = {original.x + dx[direction], original.y + dy[direction]};
            if (isRightTriangle(points[0], points[1], points[2])) {
                cout << "ALMOST\n";
                return 0;
            }
        }
        points[i] = original;
    }

    cout << "NEITHER\n";
    return 0;
}
