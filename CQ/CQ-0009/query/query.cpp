#include <bits/stdc++.h>

constexpr long long INF = 1E18;
constexpr int maxN = 5E4 + 1;
constexpr int maxK = 16;

std::pair<int, long long> deq[maxN];

class Solution {
  int N;
  std::vector<int> A;
  std::vector<long long> S;
  long long mi[maxK][maxN];

public:
  explicit Solution(const std::vector<int> &A) : N((int) A.size()), A(A), S(N + 1) {
    for (int i = 0; i < N; i++) { S[i + 1] = S[i] + A[i]; }
    int K = std::__lg(N + 1) + 1;
    for (int i = 0; i <= N; i++) { mi[0][i] = S[i]; }
    for (int j = 1; j < K; j++) {
      for (int i = 0; i + (1 << j) <= N + 1; i++) {
        mi[j][i] = std::min(mi[j - 1][i], mi[j - 1][i + (1 << (j - 1))]);
      }
    }
  }

  inline auto query(int l, int r) {
    l = std::max(l, 0), r = std::min(r, N);
    if (l > r) { return INF; }
    int k = std::__lg(r - l + 1);
    return std::min(mi[k][l], mi[k][r - (1 << k) + 1]);
  }

  void work(int l, int r, std::vector<long long> &res, bool rev) {
    int h = 0, t = 0;
    for (int i = N - 1; ~i; i--) {
      long long w = S[i + 1] - query(i - r + 1, i - l + 1);
      if (h < t && deq[h].first >= i + l) { h++; }
      while (h < t && deq[t - 1].second <= w) { t--; }
      deq[t++] = {i, w};
      int p = rev ? N - 1 - i : i;
      res[p] = std::max(res[p], deq[h].second);
    }
  }
};

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  freopen("query.err", "w", stderr);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int N;
  std::cin >> N;
  std::vector<int> A(N);
  for (auto &v: A) { std::cin >> v; }

  auto B = A;
  std::reverse(B.begin(), B.end());
  Solution sol(A), solR(B);

  auto Work = [&](int l, int r, std::vector<long long> &res) {
    sol.work(l, r, res, false), solR.work(l, r, res, true);
  };

  std::vector<int> rL, rR, bel(N + 1);
  std::vector<std::vector<long long>> rec;
  for (int l = 1; l <= N;) {
    int r = std::min(N, 2 * l);
    for (int i = l; i <= r; i++) { bel[i] = (int) rL.size(); }
    rL.emplace_back(l), rR.emplace_back(r), rec.emplace_back(N, -INF), Work(l, r, rec.back());
    l = r + 1;
  }

  int Q;
  std::cin >> Q;
  while (Q--) {
    int l, r;
    std::cin >> l >> r;
    std::vector<long long> res(N, -INF);
    auto Update = [&](const std::vector<long long> &arr) {
      for (int i = 0; i < N; i++) { res[i] = std::max(res[i], arr[i]); }
    };
    if (bel[l] == bel[r]) {
      Work(l, r, res);
    } else {
      Work(l, rR[bel[l]], res);
      for (int i = bel[l] + 1; i < bel[r]; i++) { Update(rec[i]); }
      Work(rL[bel[r]], r, res);
    }
    unsigned long long val = 0;
    for (int i = 0; i < N; i++) { 
      val ^= (unsigned long long) (i + 1) * res[i]; 
    }
    std::cout << val << '\n';
  }

  return 0;
}
