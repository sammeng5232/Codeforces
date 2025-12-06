#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin>>t;
    for (int i=0; i<t; i++) {
        int n, x; cin>>n>>x;
        int h[200];
        for (int i=0; i<2*n; i++) {
            cin>>h[i];
        }
        sort(h, h+2*n);
        bool z=1;
        for (int i=0; i<n; i++) {
            if (h[i]+x>h[i+n]) z=0;
        }
        if (z==0) puts("NO");
        else puts("YES");
    }
    return 0;
}