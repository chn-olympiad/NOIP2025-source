#include <bits/stdc++.h>

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  freopen("tree.err", "w", stderr);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int test;
  std::cin >> test;
  while (test--) {
    int N, M;
    std::cin >> N >> M, M++;
    std::vector<int> P(N);
    P[0] = -1;
    for (int i = 1; i < N; i++) { std::cin >> P[i], P[i]--; }
    std::vector<std::vector<int>> graph(N);
    for (int i = 1; i < N; i++) { graph[P[i]].emplace_back(i); }
    constexpr int maxN = 4000, maxM = 51;
    int F[maxN][maxM][maxM]{};
    for (int u = N - 1; ~u; u--) {
      for (int i = 0; i < M; i++) {
        for (int j = 0; j <= i; j++) {
          int s = 0, t = 0, q = std::min(M - 1, j + 1), p = std::max(i, q);
          for (auto v: graph[u]) { 
            s += F[v][i][0], t = std::max(t, F[v][p][q] - F[v][i][0]); 
          }
          F[u][i][j] += i + 1 + s + t;
        }
      }
    }
    std::cout << F[0][0][0] << '\n';
  }

  return 0;
}