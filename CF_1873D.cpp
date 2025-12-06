Codeforces-1873D

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<double> vi;
typedef stack<double> si;

int main() {
  int t, n, k, ans;
  char c[200000];
  cin >> t;
  while (t--) {
    ans = 0;
    cin >> n >> k;
    for (int i = 0; i < n; i++)
      cin >> c[i];
    int i = 0;
    while (i < n) {
      if (c[i] == 'B') {
        ans++;
        i += k;
      } else
        i++;
    }
    cout << ans << "\n";
  }
  return 0;
}