Codeforces-1873C

Code 1:
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<double> vi;
typedef stack<double> si;

int main() {
  int t, ans;
  char c;
  cin >> t;
  while (t--) {
    ans = 0;
    for (int i = 0; i < 10; i++)
      for (int j = 0; j < 10; j++) {
        cin >> c;
        if (c == 'X') {
          if (i == 0 || i == 9 || j == 0 || j == 9)
            ans++;
          else if (i == 1 || i == 8 || j == 1 || j == 8)
            ans += 2;
          else if (i == 2 || i == 7 || j == 2 || j == 7)
            ans += 3;
          else if (i == 3 || i == 6 || j == 3 || j == 6)
            ans += 4;
          else
            ans += 5;
        }
      }
    cout << ans << "\n";
  }
  return 0;
}

Code 2:
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<double> vi;
typedef stack<double> si;

int main() {
  int t, ans;
  char c;
  cin >> t;
  while (t--) {
    ans = 0;
    for (int i = 0; i < 10; i++)
      for (int j = 0; j < 10; j++) {
        cin >> c;
        ans += ((c == 'X') ? min(i + 1, min(j + 1, min(10 - i, 10 - j))) : 0);
      }
    cout << ans << "\n";
  }
  return 0;
}