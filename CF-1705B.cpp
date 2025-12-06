#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin>>n;
    int a[200000];
    for(int i=0; i<n; i++) cin>>a[i];
    bool z=0;
    long long ans=0;
    for(int i=0; i<n-1; i++) {
        if(a[i]!=0) z=1;
        if(a[i]==0&&z==1) ans++;
        else ans+=a[i];
    }
    cout<<ans<<"\n";
}

int main() {
    int tt; cin>>tt;
    while(tt--) solve();
    return 0;
}