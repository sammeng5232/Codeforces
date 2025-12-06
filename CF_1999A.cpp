Codeforces-1999A

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<double> vi;
typedef stack<double> si;

int main() {
  int t, n;
  cin >> t;
  while (t--) {
    cin >> n;
    cout << n % 10 + n / 10 << "\n";
  }
  return 0;
}