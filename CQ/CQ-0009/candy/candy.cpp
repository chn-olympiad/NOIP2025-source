#include <bits/stdc++.h>

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  freopen("candy.err", "w", stderr);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int N;
  long long V, mi = LLONG_MAX;
  std::cin >> N >> V;
  std::vector<int> A(N);
  for (int i = 0, x, y; i < N; i++) {
    std::cin >> x >> y, mi = std::min<long long>(mi, x + y), A[i] = x;
  }
  std::sort(A.begin(), A.end());
  std::vector<long long> S(N + 1);
  for (int i = 0; i < N; i++) { S[i + 1] = S[i] + A[i]; }
  long long ans = 0;
  for (int i = 0; i <= N; i++) {
    if (S[i] <= V) { ans = std::max(ans, i + (V - S[i]) / mi * 2); }
  }
  std::cout << ans << '\n';

  return 0;
}