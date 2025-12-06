#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n, m; cin>>n>>m;
    char c[51];
    int a;
    for(int i=1; i<=m; i++) c[i]='B';
    for(int i=1; i<=n; i++) {
        cin>>a;
        if(c[min(a, m+1-a)]=='B') c[min(a, m+1-a)]='A';
        else c[max(a, m+1-a)]='A';
    }
    for(int i=1; i<=m; i++) cout<<c[i];
    cout<<"\n";
    return;
}

int main() {
    int tt; cin>>tt;
    while(tt--) solve();
    return 0;
}