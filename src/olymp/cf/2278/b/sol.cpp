#include <bits/stdc++.h>

using namespace std;

struct E {
  char c;
  int k;
  bool operator<(const E &other) const {
    return k < other.k;
  }
};

E new_e(char c, int k) {
  return E {.c = c, .k = k};
}

char get_best(int x, int y, int z) {
  vector<E> v;
  v.push_back(new_e('R', x));
  v.push_back(new_e('S', y));
  v.push_back(new_e('P', z));
  sort(v.begin(), v.end());
  char c = v[2].c;
  if (c == 'R') return 'P';
  if (c == 'S') return 'R';
  return 'S';    
}

string solve(int x, int y, int z) {
  ostringstream oss;
  int n = x + y + z;
  char c = get_best(x, y, z);
  for (int i = 0; i < n; ++i) {    
    oss << c;        
  }
  return oss.str();
}

int main() {    
  int tt;
  cin >> tt;
  while (tt--) {
    int x, y, z;
    cin >> x >> y >> z;
    cout << solve(x, y, z) << '\n';
  }
  return 0;
}