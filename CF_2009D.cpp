#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<ll> vd;
typedef vector<int> vi;
typedef stack<ll> sd;
typedef stack<int> si;
typedef queue<ll> qd;
typedef queue<int> qi;
typedef map<int, int> mii;

int t;
ll n, cnt;

struct P {
  int x, y;
} p[200010];

bool cmp(P a, P b) { return a.x < b.x; }

int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  cin >> t;
  while (t--) {
    cin >> n;
    cnt = 0;
    for (int i = 0; i < n; i++)
      cin >> p[i].x >> p[i].y;
    sort(p, p + n, cmp);
    for (int i = 1; i < n; i++)
      if (p[i].x == p[i - 1].x)
        cnt += n - 2;
    for (int i = 1; i < n - 1; i++)
      if (p[i].y && !p[i - 1].y && !p[i + 1].y)
        if (p[i - 1].x + 1 == p[i].x && p[i].x + 1 == p[i + 1].x)
          cnt++;
    for (int i = 1; i < n - 1; i++)
      if (!p[i].y && p[i - 1].y && p[i + 1].y)
        if (p[i - 1].x + 1 == p[i].x && p[i].x + 1 == p[i + 1].x)
          cnt++;
    for (int i = 2; i < n - 1; i++)
      if (p[i].y && !p[i - 2].y && !p[i + 1].y)
        if (p[i - 2].x + 1 == p[i].x && p[i].x + 1 == p[i + 1].x)
          cnt++;
    for (int i = 2; i < n - 1; i++)
      if (!p[i].y && p[i - 2].y && p[i + 1].y)
        if (p[i - 2].x + 1 == p[i].x && p[i].x + 1 == p[i + 1].x)
          cnt++;
    for (int i = 1; i < n - 2; i++)
      if (p[i].y && !p[i - 1].y && !p[i + 2].y)
        if (p[i - 1].x + 1 == p[i].x && p[i].x + 1 == p[i + 2].x)
          cnt++;
    for (int i = 1; i < n - 2; i++)
      if (!p[i].y && p[i - 1].y && p[i + 2].y)
        if (p[i - 1].x + 1 == p[i].x && p[i].x + 1 == p[i + 2].x)
          cnt++;
    for (int i = 2; i < n - 2; i++)
      if (p[i].y && !p[i - 2].y && !p[i + 2].y)
        if (p[i - 2].x + 1 == p[i].x && p[i].x + 1 == p[i + 2].x)
          cnt++;
    for (int i = 2; i < n - 2; i++)
      if (!p[i].y && p[i - 2].y && p[i + 2].y)
        if (p[i - 2].x + 1 == p[i].x && p[i].x + 1 == p[i + 2].x)
          cnt++;
    for (int i = 1; i < n - 3; i++)
      if (p[i].y && !p[i - 1].y && !p[i + 3].y)
        if (p[i - 1].x + 1 == p[i].x && p[i].x + 1 == p[i + 3].x)
          cnt++;
    for (int i = 1; i < n - 3; i++)
      if (!p[i].y && p[i - 1].y && p[i + 3].y)
        if (p[i - 1].x + 1 == p[i].x && p[i].x + 1 == p[i + 3].x)
          cnt++;
    for (int i = 2; i < n - 3; i++)
      if (p[i].y && !p[i - 2].y && !p[i + 3].y)
        if (p[i - 2].x + 1 == p[i].x && p[i].x + 1 == p[i + 3].x)
          cnt++;
    for (int i = 2; i < n - 3; i++)
      if (!p[i].y && p[i - 2].y && p[i + 3].y)
        if (p[i - 2].x + 1 == p[i].x && p[i].x + 1 == p[i + 3].x)
          cnt++;
    for (int i = 3; i < n - 3; i++)
      if (p[i].y && !p[i - 3].y && !p[i + 3].y)
        if (p[i - 3].x + 1 == p[i].x && p[i].x + 1 == p[i + 3].x)
          cnt++;
    for (int i = 3; i < n - 3; i++)
      if (!p[i].y && p[i - 3].y && p[i + 3].y)
        if (p[i - 3].x + 1 == p[i].x && p[i].x + 1 == p[i + 3].x)
          cnt++;
    for (int i = 3; i < n - 2; i++)
      if (p[i].y && !p[i - 3].y && !p[i + 2].y)
        if (p[i - 3].x + 1 == p[i].x && p[i].x + 1 == p[i + 2].x)
          cnt++;
    for (int i = 3; i < n - 2; i++)
      if (!p[i].y && p[i - 3].y && p[i + 2].y)
        if (p[i - 3].x + 1 == p[i].x && p[i].x + 1 == p[i + 2].x)
          cnt++;
    for (int i = 3; i < n - 1; i++)
      if (p[i].y && !p[i - 3].y && !p[i + 1].y)
        if (p[i - 3].x + 1 == p[i].x && p[i].x + 1 == p[i + 1].x)
          cnt++;
    for (int i = 3; i < n - 1; i++)
      if (!p[i].y && p[i - 3].y && p[i + 1].y)
        if (p[i - 3].x + 1 == p[i].x && p[i].x + 1 == p[i + 1].x)
          cnt++;
    cout << cnt << "\n";
  }
  return 0;
}
