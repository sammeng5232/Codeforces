#include<bits/stdc++.h>
using namespace std;

int main () {
    int t; cin>>t;
    for (int i=0;i<t;i++) {
        int a, b, c, d, e, f;
        cin>>a>>b>>c>>d>>e>>f;
        if (c>e) e+=2*(a-e);
        if (d>f) f+=2*(b-f);
        cout<<min(e-c, f-d)<<"\n";
    }
    return 0;
}