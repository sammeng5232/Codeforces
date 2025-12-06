#include<bits/stdc++.h>
using namespace std;

int main () {
    int t; cin>>t;
    for (int i=0;i<t;i++) {
        int a[3];
        cin>>a[0]>>a[1]>>a[2];
        sort(a,a+3);
        bool z=0;
        if (a[0]+a[1]==a[2]) z=1;
        else if (a[0]==a[1]&&a[2]%2==0) z=1;
        else if (a[1]==a[2]&&a[0]%2==0) z=1;
        if (z==1) puts("YES");
        else puts("NO");
    }
    return 0;
}