Codeforces-1873G

Code 1:
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef vector<double> vi;
typedef stack<double> si;

int t, l, acnt, bcnt, curr, minadja;
bool adjb;
string s;

int main() {
  cin >> t;
  while (t--) {
    acnt = 0;
    bcnt = 0;
    adjb = 0;
    cin >> s;
    l = s.length();
    for (int i = 0; i < l; i++) {
      if (s[i] == 'A')
        acnt++;
      else
        bcnt++;
    }
    for (int i = 1; i < l; i++)
      if (s[i] == 'B' && s[i - 1] == 'B') {
        adjb = 1;
        break;
      }
    curr = 0;
    minadja = l;
    for (int i = 0; i < l; i++) {
      if (s[i] == 'A')
        curr++;
      else if (curr) {
        minadja = min(minadja, curr);
        curr = 0;
      }
    }
    if (curr)
      minadja = min(minadja, curr);
    if (!bcnt || !acnt)
      puts("0");
    else if (s[0] == 'B' || s[l - 1] == 'B' || adjb)
      cout << acnt << "\n";
    else
      cout << acnt - minadja << "\n";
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

int t, l, acnt, bcnt, dp[200010][2];
// dp[i][0]:max. no. of A's attainable if the i-th B goes left
string s;

int main() {
  cin >> t;
  while (t--) {
    vi bpos;
    acnt = 0;
    bcnt = 0;
    cin >> s;
    l = s.length();
    for (int i = 0; i < l; i++) {
      if (s[i] == 'A')
        acnt++;
      else {
        bcnt++;
        bpos.push_back(i);
      }
    }
    if (!bcnt || !acnt)
      puts("0");
    else if (bcnt == 1)
      cout << max(bpos[0], l - bpos[0] - 1) << "\n";
    else {
      dp[0][0] = bpos[0];
      dp[0][1] = bpos[1] - bpos[0] - 1;
      for (int i = 1; i <= (int)bpos.size() - 2; i++) {
        dp[i][0] = dp[i - 1][0] + bpos[i] - bpos[i - 1] - 1;
        dp[i][1] = max(dp[i - 1][0], dp[i - 1][1]) + bpos[i + 1] - bpos[i] - 1;
      }
      dp[bpos.size() - 1][0] = dp[bpos.size() - 2][0] + bpos[bpos.size() - 1] -
                               bpos[bpos.size() - 2] - 1;
      dp[bpos.size() - 1][1] =
          max(dp[bpos.size() - 2][0], dp[bpos.size() - 2][1]) + l -
          bpos[bpos.size() - 1] - 1;
      cout << max(dp[bpos.size() - 1][0], dp[bpos.size() - 1][1]) << "\n";
    }
  }
  return 0;
}