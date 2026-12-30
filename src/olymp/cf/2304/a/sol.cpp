#include <bits/stdc++.h>

using namespace std;

int solve(int n, vector<int> &a) {
  int ma = *max_element(begin(a), end(a));  
  if (a[0] == ma || a[n - 1] == ma) {
    return ma - 1;
  }
  return ma - 2;
}

int main() {
  int tt;
  cin >> tt;
  while (tt--) {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
      cin >> a[i];
    }
    cout << solve(n, a) << '\n';
  }
  cout << endl;
  return 0;
}
