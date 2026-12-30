#include <bits/stdc++.h>

using namespace std;
using L = long long;

L solve(const string &s) {
  int n = (int)s.size();
  if (s[n - 1] == 'L') {
    return -1;
  }
  L ans = 3;
  for (int i = n - 2; i >= 0; --i) {
    if (s[i] == 'S') {
      ans += ans + 1;
    } else {
      ans += 1;
    }
  }
  return ans;
}

int main() {
  int tt;
  cin >> tt;
  while (tt--) {
    string s;
    cin >> s;
    cout << solve(s) << '\n';
  }
  cout << endl;
  return 0;
}