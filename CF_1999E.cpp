Codeforces-1999E

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<double> vi;
typedef stack<double> si;

int f[200010];

void F(int k) {
  int cnt = 0, k1 = k;
  while (k1 > 0) {
    cnt++;
    k1 /= 3;
  }
  f[k] = cnt;
  return;
}

int main() {
  int t, l, r, s;
  for (int i = 1; i <= 200000; i++)
    F(i);
  cin >> t;
  while (t--) {
    cin >> l >> r;
    s = f[l];
    for (int i = l; i <= r; i++)
      s += f[i];
    cout << s << "\n";
  }
  return 0;
}