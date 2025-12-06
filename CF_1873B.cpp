Codeforces-1873B

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<double> vi;
typedef stack<double> si;

int main() {
  int t, n, a[9], ans;
  cin >> t;
  while (t--) {
    ans = 1;
    cin >> n;
    for (int i = 0; i < n; i++)
      cin >> a[i];
    sort(a, a + n);
    a[0]++;
    for (int i = 0; i < n; i++)
      ans *= a[i];
    cout << ans << "\n";
  }
  return 0;
}