Codeforces-1993A

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<double> vi;
typedef stack<double> si;

int main() {
  char c[105];
  int n, t, x, y, z, w;
  cin >> t;
  while (t--) {
    cin >> n >> c;
    x = 0;
    y = 0;
    z = 0;
    w = 0;
    for (int i = 0; i < 4 * n; i++) {
      if (c[i] == 'A')
        x++;
      if (c[i] == 'B')
        y++;
      if (c[i] == 'C')
        z++;
      if (c[i] == 'D')
        w++;
    }
    cout << min(x, n) + min(y, n) + min(z, n) + min(w, n) << "\n";
  }
  return 0;
}