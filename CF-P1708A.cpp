#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    int a[100];
    cin>>n;
    bool z=1;
    for(int i=0; i<n; i++) cin>>a[i];
    for(int i=1; i<n; i++) if(a[i]%a[0]!=0) z=0;
    if(z==0) puts("NO");
    else puts("YES");
    return ;
}

int main() {
    int tt; cin>>tt;
    while(tt--) solve();
    return 0;
}