#include <algorithm>
#include <cstdio>
constexpr int MAXN = 8e3;
int t, n, m, fa[MAXN + 5];

int cnt, head[MAXN + 5];
struct Node { int v, n; } e[(MAXN << 1) + 5];
void add(int u, int v) {
  e[++cnt] = { v, head[u] };
  head[u] = cnt;
}

void clear() {
  for (int i = 1; i <= n; i++) head[i] = 0;
  cnt = 0;
}

int siz[MAXN + 5];
int dp(int p) {
  int ret = 0;
  siz[p] = 1;
  for (int i = head[p]; i; i = e[i].n) {
    int v = e[i].v;
    if (v == fa[p]) continue;
    ret = std::max(ret, dp(v));
    siz[p] += siz[v];
  }
  ret = ret + siz[p];
  return ret;
}

int main() {
  // freopen("tree.in", "r", stdin);
  // freopen("tree.out", "w", stdout);
  scanf("%d", &t);
  while (t--) {
    scanf("%d%d", &n, &m);

    for (int i = 2; i <= n; i++) {
      scanf("%d", fa + i);
      add(i, fa[i]), add(fa[i], i);
    }

    printf("%d\n", dp(1));
    clear();
  }
  fclose(stdin);
  fclose(stdout);
	return 0;
}