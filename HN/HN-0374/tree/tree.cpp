/**
 * time : 2025.11.29
 * problem : tree
 * @author : CuteGirlGC(681755)
 * cute zrr
**/
#include <fstream>
#include <vector>

using namespace std;
using LL = long long;

const int kMaxN = 8000 + 1;

ifstream cin("tree.in");
ofstream cout("tree.out");

int t, n, m, siz[kMaxN], f[kMaxN][kMaxN], s[kMaxN][kMaxN]; //自己子树内几个可以加的
vector<int> g[kMaxN];

void D(int x) {
  siz[x] = 1;
  for (int i : g[x]) {
    D(i);
    siz[x] += siz[i];
    for (int j = 0; j <= siz[x]; j++) {
      for (int k = 0; k <= min(siz[i], siz[x]); k++) {
        f[x][j] = max(f[x][j], max(f[x][j - k], f[i][k]));
        // s[x][j] = max(s[x][j], s[x][j - k] )
      }
    }
  }
}

int main() {
  for (cin >> t; t; t--) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
      g[i].clear();
      g[i].shrink_to_fit();
    }
    for (int i = 2, x; i <= n; i++) {
      cin >> x;
      g[x].push_back(i);
    }
    cout << "wo zhen de bu hui shu xing bei bao /ll/ll/ll\n";
  }
  return 0;
}