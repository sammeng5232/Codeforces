Codeforces-1999B

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<double> vi;
typedef stack<double> si;

int main() {
  int t, a, b, c, d, cnt;
  cin >> t;
  while (t--) {
    cin >> a >> b >> c >> d;
    cnt = 0;
    if ((a >= c && b > d) || (a > c && b >= d))
      cnt += 2;
    if ((a >= d && b > c) || (a > d && b >= c))
      cnt += 2;
    cout << cnt << "\n";
  }
  return 0;
}