// Problem Name : Line Segment Intersection
// Problem Link : https://cses.fi/problemset/task/2190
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

ll cross(Point a, Point b) {
    return a.x * b.y - a.y * b.x;
}

ll cross(Point a, Point b, Point c) {
    return cross(b - a, c - a);
}

bool onSegment(Point a, Point b, Point c) {
    return cross(a, b, c) == 0 &&
              min(a.x, b.x) <= c.x && c.x <= max(a.x, b.x) &&
              min(a.y, b.y) <= c.y && c.y <= max(a.y, b.y);
}

int sign(ll x) {
    if (x > 0) return 1;
    if (x < 0) return -1;
    return 0;
}

int main() {
    int t;
    cin>>t;

    while(t--) {
        Point a, b, c, d;
        cin >> a.x >> a.y >> b.x >> b.y >> c.x >> c.y >> d.x >> d.y;

        int c1 = sign(cross(a, b, c));
        int c2 = sign(cross(a, b, d));
        int c3 = sign(cross(c, d, a));
        int c4 = sign(cross(c, d, b));

        if(onSegment(a, b, c) || onSegment(a, b, d) || onSegment(c, d, a) || onSegment(c, d, b)) {
            cout << "YES\n";
        } else
        if(c1 != c2 && c3 != c4) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}
