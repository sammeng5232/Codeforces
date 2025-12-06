Codeforces-1999C

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<double> vi;
typedef stack<double> si;

struct Task {
  int l;
  int r;
} tsk[200010];

bool cmp(Task a, Task b) { return a.l < b.l; }

int main() {
  int t, n, s, m;
  cin >> t;
  while (t--) {
    cin >> n >> s >> m;
    for (int i = 0; i < n; i++)
      cin >> tsk[i].l >> tsk[i].r;
    sort(tsk, tsk + n, cmp);
    bool z = 0;
    if (tsk[0].l >= s)
      z = 1;
    for (int i = 0; i < n - 1; i++)
      if (tsk[i + 1].l - tsk[i].r >= s)
        z = 1;
    if (m - tsk[n - 1].r >= s)
      z = 1;
    cout << (z ? "YES\n" : "NO\n");
  }
  return 0;
}