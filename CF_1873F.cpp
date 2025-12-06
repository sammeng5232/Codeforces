Codeforces-1873F

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<double> vi;
typedef stack<double> si;

int t, n, k, a[200010], h[200010], suma[200010], len[200010], l, r, mid, ans;

bool valid(int size) {
  bool z = 0;
  for (int i = 0; i <= n - size; i++)
    if (len[i] >= size && suma[i + size - 1] - suma[i - 1] <= k)
      z = 1;
  return z;
}

int main() {
  cin >> t;
  while (t--) {
    cin >> n >> k >> a[0];
    suma[0] = a[0];
    for (int i = 1; i < n; i++) {
      cin >> a[i];
      suma[i] = suma[i - 1] + a[i];
    }
    for (int i = 0; i < n; i++)
      cin >> h[i];
    len[n - 1] = 1;
    for (int i = n - 2; i >= 0; i--) {
      if (!(h[i] % h[i + 1]))
        len[i] = len[i + 1] + 1;
      else
        len[i] = 1;
    }
    l = 0;
    r = n;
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