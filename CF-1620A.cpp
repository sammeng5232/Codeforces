#include<bits/stdc++.h>
using namespace std;

int main () {
    int t; cin>>t;
    string s;
    for (int i=0;i<t;i++) {
        cin>>s;
        cout<<(count(s.begin(), s.end(), 'N')==1?"NO\n":"YES\n");
    }
    return 0;
}