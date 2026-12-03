// Problem Name : B - Distance
// Problem Link : https://atcoder.jp/contests/abc174/tasks/abc174_b
// Video solution link : 
// Write here if video solution doesn't exist : icodencode@gmail.com
// Channel name & link : CodeNCode (https://www.youtube.com/@codencode)
#include<bits/stdc++.h>
using namespace std;

using ll = long long;

struct Point {
    ll x = 0, y = 0;
};


ll distanceSquared(Point a) {
    ll dx = a.x;
    ll dy = a.y;
    return dx * dx + dy * dy;
}



int main() {
    int n, res = 0;
    Point p;
    ll d;
    cin>>n>>d;

    d *= d;

    for(int i=0; i<n; i++) {
        cin>>p.x>>p.y;
        if(distanceSquared(p) <= d) res++;
    }

    cout<<res;

    return 0;
}
