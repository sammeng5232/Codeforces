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

int t, n;
char c[510][10];

int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  cin >> t;
  while (t--) {
    cin >> n;
    for (int i = 1; i <= n; i++)
      for (int j = 1; j <= 4; j++)
        cin >> c[i][j];
    for (int i = n; i >= 1; i--)
      for (int j = 1; j <= 4; j++)
        if (c[i][j] == '#')
          cout << j << " ";
    cout << "\n";
  }
  return 0;
}
