#include <bits/stdc++.h>

constexpr int pMod = 998244353;
constexpr int maxN = 5001;

template<typename T>
int Add(T x) {
  return x;
}

template<typename T, typename ...Ts>
int Add(T x, Ts ...y) {
  if ((x += Add(y...)) >= pMod) { x -= pMod; }
  return x;
}

template<typename T, typename ...Ts>
void AddC(T &x, Ts ...y) {
  x = Add(x, y...);
}

template<typename T>
int Mul(T x) {
  return x;
}

template<typename T, typename ...Ts>
int Mul(T x, Ts ...y) {
  return int(1LL * x * Mul(y...) % pMod);
}

template<typename T, typename ...Ts>
void MulC(T &x, Ts ...y) {
  x = Mul(x, y...);
}

int pw[maxN], C[maxN][maxN];

void InitFac() {
  pw[0] = 1;
  for (int i = 1; i < maxN; i++) { pw[i] = Mul(2, pw[i - 1]); }
  for (int i = 0; i < maxN; i++) {
    C[i][0] = 1;
    for (int j = 1; j <= i; j++) {
      C[i][j] = Add(C[i - 1][j - 1], C[i - 1][j]);
    }
  }
}

inline int Combination(int N, int M) {
  return M < 0 || M > N ? 0 : C[N][M];
}

namespace Force {
  int Solve(const std::vector<int> &A, int M) {
    int ans = 0, N = (int) A.size();
    for (int st = 0; st < (1 << N); st++) {
      int mx = 0;
      for (int st2 = 0; st2 < (1 << N); st2++) {
        int c = 0, s = 0;
        for (int i = 0; i < N; i++) {
          if (st2 >> i & 1) { c += 1 + (st >> i & 1), s += A[i]; }
        }
        if (c <= M) { mx = std::max(mx, s); }
      }
      std::vector<int> ord(N);
      std::iota(ord.begin(), ord.end(), 0);
      std::sort(ord.begin(), ord.end(), [&](int i, int j) {
        return std::make_tuple(-A[i] / (1.0 + (st >> i & 1)), -A[i], i) < 
               std::make_tuple(-A[j] / (1.0 + (st >> j & 1)), -A[j], j);
      });
      int s = 0, c = 0;
      for (auto v: ord) {
        int x = 1 + (st >> v & 1);
        if (c + x <= M) { s += A[v], c += x; }
      }
      if (mx != s) { 
        ans++; 
        std::cerr << mx << ' ' << s << '\n';
        for (int i = 0; i < N; i++) { std::cerr << 1 + (st >> i & 1) << ' '; }
        std::cerr << '\n';
      }
    }
    return ans;
  }
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  freopen("sale.err", "w", stderr);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  InitFac();

  int cid, test;
  std::cin >> cid >> test;
  while (test--) {
    int N, M, ans = 0;
    std::cin >> N >> M;
    std::vector<int> A(N);
    for (auto &v: A) { std::cin >> v; }
    std::sort(A.begin(), A.end());
    for (int i = 0; i < N; i++) {
      for (int k = i + 1, p = 0, c = 2 * (N - i - 1) - M; 
                      0 <= c && k < N && 2 * A[i] > A[k]; k++, c--) {
        while (A[p] + A[i] < A[k]) { p++; }
        if (A[k] == A[i]) { continue; }
        AddC(ans, Mul(pw[p], Combination(N - i - 2, c)));
      }
    }
    std::cout << Add(pw[N], pMod - ans) << '\n';
  }

  return 0;
}