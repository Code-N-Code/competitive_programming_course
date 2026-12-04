// Problem Name : Point Location Test
// Problem Link : https://cses.fi/problemset/task/2189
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



int main() {
    int t;
    cin>>t;

    while(t--) {
        Point a, b, c;
        cin >> a.x >> a.y >> b.x >> b.y >> c.x >> c.y;

        ll crossProduct = cross(a, b, c);

        if (crossProduct == 0) {
            cout << "TOUCH\n";
        } else if (crossProduct < 0) {
            cout << "RIGHT\n";
        } else {
            cout << "LEFT\n";
        }
    }
    return 0;
}
