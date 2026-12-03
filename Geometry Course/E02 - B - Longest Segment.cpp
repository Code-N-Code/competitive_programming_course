// Problem Name : B - Longest Segment
// Problem Link : https://atcoder.jp/contests/abc234/tasks/abc234_b
// Video solution link : 
// Write here if video solution doesn't exist : icodencode@gmail.com
// Channel name & link : CodeNCode (https://www.youtube.com/@codencode)
#include<bits/stdc++.h>
using namespace std;

using ll = long long;

struct Point {
    ll x = 0, y = 0;
};


ll distanceSquared(Point a, Point b) {
    ll dx = a.x - b.x;
    ll dy = a.y - b.y;
    return dx * dx + dy * dy;
}



int main() {
    int n, res = 0;
    vector<Point> points;
    cin>>n;

    for(int i=0; i<n; i++) {
        Point p;
        cin>>p.x>>p.y;
        points.push_back(p);
    }

    for(int i=0; i<n; i++) {
        for(int j=i+1; j<n; j++) {
            ll dist = distanceSquared(points[i], points[j]);
            if(dist > res ) res = dist;
        }
    }

    cout << fixed << setprecision(7) <<sqrt(res);

    return 0;
}
