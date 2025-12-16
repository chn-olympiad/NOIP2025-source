#include <algorithm>
#include <fstream>
#include <vector>
#define LL long long

using namespace std;

ifstream cin("query.in");
ofstream cout("query.out");

const int kMaxN = 5e4 + 2;
struct E {
  int l, r;
  LL w;
};
int n, m, p[kMaxN], c[kMaxN];
LL a[kMaxN];
bool b[kMaxN];
pair<int, int> q[kMaxN];
vector<vector<LL>> f;

int GetRoot(int x) { return p[x] == x ? x : p[x] = GetRoot(p[x]); }

int main() {
  cin.tie(0), cout.tie(0);
  ios::sync_with_stdio(0);
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> a[i], a[i] += a[i - 1];
  }
  cin >> m;
  for (int i = 1, x, y; i <= m; i++) {
    cin >> x >> y;
    for (int j = x; j <= y; j++) {
      b[j] = 1;
    }
    q[i] = {x, y};
  }
  for (int i = 1; i <= n; i++) {
    static vector<E> e;
    static vector<LL> ans;
    if (b[i]) {
      e.clear();
      for (int j = 1; j + i - 1 <= n; j++) {
        e.push_back({j, j + i - 1, a[j + i - 1] - a[j - 1]});
      }
      sort(e.begin(), e.end(), [](E i, E j) {
        return i.w > j.w;
      });
      ans.clear(), ans.resize(n + 1);
      for (int i = 1; i <= n + 1; i++) {
        p[i] = i;
      }
      for (E j : e) {
        for (int x = GetRoot(j.l); x <= j.r; x = GetRoot(x)) {
          ans[x] = j.w, p[x] = GetRoot(x + 1);
        }
      }
    }
    f.push_back(ans);
  }
  c[0] = -1;
  for (int i = 1; i <= n; i++) {
    c[i] = c[i - 1] + b[i];
  }
  for (int i = 1; i <= m; i++) {
    unsigned LL ans = 0;
    for (int j = 1; j <= n; j++) {
      LL mx = -1e18;
      for (int k = q[i].first; k <= q[i].second; k++) {
        mx = max(mx, f[c[k]][j]);
      }
      ans ^= (unsigned LL)mx * j;
    }
    cout << ans << '\n';
  }
  return 0;
}
