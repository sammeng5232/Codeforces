#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n, l, r; cin>>n>>l>>r;
    bool z=1;
    for(int i=2; i<=n; i++) if(l%i!=0&&l+i-l%i>r) z=0;
    if(z==0) puts("NO");
    else {
        puts("YES");
        cout<<l<<" ";
        for(int i=2; i<=n; i++) {
            if(l%i!=0) cout<<l+i-l%i<<" ";
            else cout<<l<<" ";
        }
        cout<<"\n";
    }
    return ;
}

int main() {
    int tt; cin>>tt;
    while(tt--) solve();
    return 0;
}