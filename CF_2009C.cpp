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
ll x, y, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  cin >> t;
  while (t--) {
    cin >> x >> y >> k;
    x = (x + k - 1) / k;
    y = (y + k - 1) / k;
    cout << ((x > y) ? 2 * x - 1 : 2 * y) << "\n";
  }
  return 0;
}