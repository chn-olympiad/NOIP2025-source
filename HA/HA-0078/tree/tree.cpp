#include <cstdio>
#include <cctype>

template <typename T> T read() {
  T res = 0, f = 1;
  char ch = getchar();
  for (; !isdigit(ch); ch = getchar()) if (ch == '-') f = -1;
  for (; isdigit(ch); ch = getchar()) res = (res << 3) + (res << 1) + (ch ^ 48);
  return res * f;
}

void write(__int128 x, char ed = '\n') {
  if (x < 0) x = -x, putchar('-');
  static int sta[64], top = 0;
  do {
    sta[++top] = x % 10;
    x /= 10;
  } while (x);
  while (top) {
    putchar(sta[top--] ^ 48);
  }
  putchar(ed);
}

template <typename T> void write(T x, char ed = '\n') {
  write((__int128)x, ed);
}

#include <algorithm>
#include <cstring>

const int MAXN = 8010;

struct EDGE {
  int v, next;
} edge[MAXN << 1];

int head[MAXN], edgeNum;
void AddEdge(int u, int v) {
  edge[++edgeNum] = {v, head[u]};
  head[u] = edgeNum;
}

int n, m;
int val[MAXN];
int vis[MAXN];
void Fill(int u) {
  vis[val[u]] = 1;
  for (int i = head[u]; i; i = edge[i].next) {
    Fill(edge[i].v);
  }
}

int ans;
void calc() {
  int sum = 0;
  for (int i = 1; i <= n; ++i) {
    memset(vis, 0, sizeof(vis));
    Fill(i);
    for (int j = 0; ; ++j) {
      if (!vis[j]) {
        sum += j;
        break;
      }
    }
  }
  ans = std::max(ans, sum);
}

void dfs(int now) {
  if (now > n) {
    calc();
    return ;
  }
  for (int i = 0; i <= n - 1; ++i) {
    val[now] = i;
    dfs(now + 1);
  }
}

void work() {
  ans = 0;
  edgeNum = 0;
  memset(head, 0, sizeof(head));
  n = read<int>(), m = read<int>();
  for (int i = 2; i <= n; ++i) {
    int fa = read<int>();
    AddEdge(fa, i);
  }

  dfs(1);

  write(ans);
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  int T = read<int>();
  while (T--) {
    work();
  }
  return 0;
}
