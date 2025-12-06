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
ll n, k, l, r, mid, rs;

ll sumap(ll a, ll b) { return (a <= b) ? (a + b) * (b - a + 1) / 2 : 0; }

bool valid(ll p) { return sumap(k, k + p - 1) > sumap(k + p, k + n - 1); }

int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  cin >> t;
  while (t--) {
    cin >> n >> k;
    l = 1;
    r = n;
    while (r - l >= 0) {
      mid = l + (r - l) / 2;
      if (valid(mid)) {
        rs = mid;
        r = mid - 1;
      } else
        l = mid + 1;
    }
    // cout << rs << " ";
    cout << min(abs(sumap(k, k + rs - 1) - sumap(k + rs, k + n - 1)),
                abs(sumap(k, k + rs - 2) - sumap(k + rs - 1, k + n - 1)))
         << "\n";
  }
  return 0;
}
