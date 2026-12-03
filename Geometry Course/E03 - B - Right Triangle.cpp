// Problem Name : B - Right Triangle
// Problem Link : https://atcoder.jp/contests/abc362/tasks/abc362_b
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



int main() {
    Point a, b, c;

    cin>>a.x>>a.y>>b.x>>b.y>>c.x>>c.y;

    if(dot(b - a, c - a) == 0 || dot(a - b, c - b) == 0 || dot(a - c, b - c) == 0) {
        cout<<"Yes";
    } else {
        cout<<"No";
    }
    return 0;
}
