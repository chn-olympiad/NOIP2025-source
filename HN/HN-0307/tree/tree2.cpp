#include <fstream>
#include <vector>

using namespace std;

ifstream cin("tree.in");
ofstream cout("tree.out");

const int kMaxN = 8001;
struct V {
  int f;
  vector<int> e;
} v[kMaxN];
int t, n, m, ans;

void T(int x) {
  if (v[x].e.empty()) {
    v[x].f = 0, ans++;
    return;
  }
  v[x].f = 0;
  for (int i : v[x].e) {
    T(i), v[x].f = max(v[x].f, v[i].f);
  }
  ans += v[x].f + 2;
  v[x].f += v[x].e.size();
}

int main() {
  cin.tie(0), cout.tie(0);
  ios::sync_with_stdio(0);
  cin >> t;
  while (t--) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
      v[i].e.clear();
    }
    for (int i = 2, x; i <= n; i++) {
      cin >> x, v[x].e.push_back(i);
    }
    ans = 0, T(1), cout << ans << '\n';
  }
  return 0;
}
