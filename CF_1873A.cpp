Codeforces-1873A

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<double> vi;
typedef stack<double> si;

int main() {
  int t;
  cin >> t;
  while (t--) {
    string s;
    cin >> s;
    if (s == "abc" || s == "acb" || s == "bac" || s == "cba")
      puts("YES");
    else
      puts("NO");
  }
  return 0;
}