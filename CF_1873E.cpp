Codeforces-1873E

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<double> vi;
typedef stack<double> si;

int t, n, x, a[200010], l, r, mid, ans;

bool valid(int h) {
  long long cnt = 0;
  for (int i = 0; i < n; i++)
    cnt += max(0, h - a[i]);
  return ((cnt <= x) ? 1 : 0);
}

int main() {
  cin >> t;
  while (t--) {
    cin >> n >> x;
    for (int i = 0; i < n; i++)
      cin >> a[i];
    l = 1;
    r = 2000000000;
    ans = 0;
    while (l <= r) {
      mid = l + (r - l) / 2;
      if (valid(mid)) {
        ans = max(ans, mid);
        l = mid + 1;
      } else
        r = mid - 1;
    }
    cout << ans << "\n";
  }
  return 0;
}