#include <iostream> 

using namespace std;

void file () {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
}

const int kN = 8e3 + 5; 

int n, m, ans;
int fa[kN];
int a[kN];
int e[kN][kN];

void calc () {
  for (int i = 1; i <= n; ++i) {
    for (int j = 0; j < n; ++j) {
      e[i][j] = 0; 
    }
  }
  for (int i = 1; i <= n; ++i) {
    for (int j = i; j; j = fa[j]) {
      e[j][a[i]] = 1;
    }
  }
  int sum = 0; 
  for (int i = 1; i <= n; ++i) {
    for (int j = 0; j < n; ++j) {
      if (!e[i][j]) break;
      ++sum;
    }
  }
  ans = max(ans, sum);
  if (sum == 25) {
    for (int i = 1; i <= n; ++i) {
      cout << a[i] << ' ';
    }
    cout << endl;
  }
} 

void dfs (int u) {
  if (u == n + 1) {
    calc();
    return; 
  } 
  for (int i = 0; i <= (u == 1 ? n - 1 : a[fa[u]]); ++i) {
    a[u] = i; 
    dfs(u + 1);
  }
}

void fakemain () {
  cin >> n >> m;
  for (int i = 2; i <= n; ++i) {
    cin >> fa[i];
  }
  dfs(1);
  cout << ans << '\n';
}

int main () {
  file();
  cin.tie(0)->sync_with_stdio(0);
  int t;
  cin >> t;
  while (t--) fakemain();
  return 0; 
}