// Problem Name : C - Triangle
// Problem Link : https://atcoder.jp/contests/abc224/tasks/abc224_c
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
    int n;
    cin>>n;

    vector<Point> points(n);
    int total = (n * (n - 1) * (n - 2)) / 6;
    for(int i=0; i<n; i++) {
        cin >> points[i].x >> points[i].y;
    }

    for(int i=0; i<n; i++) {
        for(int j=i+1; j<n; j++) {
            for(int k=j+1; k<n; k++) {
                ll crossProduct = cross(points[i], points[j], points[k]);

                if (crossProduct == 0) {
                    total--;
                }
            }
        }
    }

    cout << total;
    return 0;
}
