#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 1e4+5;
int t, n, m, fa[MAXN], head[MAXN], ecnt;
struct Edge{
  int u, v, next;
}e[MAXN];
void add(int u, int v) {
  e[ecnt].u = u; e[ecnt].v = v;
  e[ecnt].next = head[u], head[u] = ecnt++;
}
signed main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  cin >> t;
  while(t--) {
    memset(head, -1, sizeof head);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
      cin >> fa[i];
      add(i, fa[i]), add(fa[i], i);
    }
  }
}
//goodbye OI.
//GL HF for who is reading.
