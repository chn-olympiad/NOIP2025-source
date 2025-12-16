#include <iostream>
#include <algorithm>
#include <queue>
#include <cassert>

int n, q;
int A[50007];
long long p[50007];
long long a[(1 << 16) + 7], b[(1 << 16) + 7];
int N;
long long ans[(1 << 16) + 7];
long long tmp[(1 << 16) + 7];
void solve(int R, int l, int r) {
  if (l == r) {
    ans[r] = a[r] + b[l];
    return;
  }
  int mid = (l + r) >> 1;
  if (R > r - mid + 1) {
    tmp[mid] = -1e18;
    for (int i = mid + 1; i <= r; ++i) {
      tmp[i] = std::max(tmp[i - 1], b[i]);
    }
    long long s = -1e18;
    long long dd = -1e18, zz = -1e18;
    for (int i = mid; i >= r - R + 1; --i) {
      dd = std::max(dd, b[i]);
    }
    for (int i = r; i > mid; --i) {
      if (i - R + 1 >= l) {
        dd = std::max(dd, b[i - R + 1]);
      }
      // std::cout << i << " chk: " << tmp[i] + (s = std::max(s, a[i])) << ' ' << std::max(ans[i], (zz = std::max(zz, dd + a[i]))) << '\n';
      ans[i] = std::max(ans[i], tmp[i] + (s = std::max(s, a[i])));
      ans[i] = std::max(ans[i], (zz = std::max(zz, dd + a[i])));
    }
    tmp[mid + 1] = -1e18;
    for (int i = mid; i >= l; --i) {
      tmp[i] = std::max(tmp[i + 1], a[i]);
    }
    s = -1e18, dd = -1e18, zz = -1e18;
    for (int i= mid + 1; i <= l + R - 1; ++i) {
      dd = std::max(dd, a[i]);
    }
    for (int i = l; i <= mid; ++i) {
      if (i + R - 1 <= r) {
        dd = std::max(dd, a[i + R - 1]);
      }
      ans[i] = std::max(ans[i], tmp[i] + (s = std::max(s, b[i])));
      ans[i] = std::max(ans[i], (zz = std::max(zz, dd + b[i])));
    }
    return;
  }
  solve(R, l, mid), solve(R, mid + 1, r);
  long long pp = -1e18, zz = -1e18;
  for (int i = mid + 1 - R + 1; i <= mid; ++i) {
    zz = std::max(zz, b[i] + (pp = std::max(pp, a[i + R - 1])));
    ans[i] = std::max(ans[i], zz);
  }
  pp = -1e18, zz = -1e18;
  for (int i = mid + R - 1; i >= mid + 1; --i) {
    zz = std::max(zz, a[i] + (pp = std::max(pp, b[i - R + 1])));
    ans[i] = std::max(ans[i], zz);
  }
}
void BF(int R, int l, int r, int L) {
  for (int i = l; i <= r; ++i) {
    for (int j = l; j <= i; ++j) {
      if (i - j + 1 <= R) {
        for (int k = j; k <= i; ++k) {
          ans[k] = std::max(ans[k], a[i] + b[j]);
        }
      }
    }
  }
}
void solve(int L, int R) {
  // for (int i = 1; i <= n; ++i) ans[i] = -1e18;
  // for (int i = 1; i <= n - L + 1; ++i) {
  //   for (int j = 1; j <= i; ++j) {
  //     if (i - j + 1 <= R - L + 1) {
  //       for (int k = j; k <= i + L - 1; ++k) {
  //         ans[k] = std::max(ans[k], p[i + L - 1] - p[j - 1]);
  //       }
  //     }
  //   }
  // }
  // unsigned long long pwq = 0;
  // for (int i = 1; i <= n; ++i) {
  //   pwq ^= (unsigned long long)(ans[i]) * (unsigned long long)i;
  // }
  // std::cout << pwq << '\n';
  // return;
  N = n - L + 1;
  for (int i = 1; i <= N; ++i) {
    a[i] = p[i + L - 1];
    b[i] = -p[i - 1];
  }
  while ((N & (-N)) != N) {
    ++N;
    a[N] = -1e18, b[N] = -1e18;
  }
  // std::cerr << N << '\n';
  for (int i = 1; i <= N; ++i) {
    ans[i] = -1e18;
    // std::cout << a[i] << ' ' << b[i] << '\n';
  }
  // std::cout << "doing " << L << ' ' << R << '\n';
  solve(R - L + 1, 1, N);
  for (int i = 1; i <= n - L + 1; ++i) {
    assert(ans[i] > -1e18);
  }
  // std::cout << R - L + 1 << " => ";
  // for (int i = 1; i <= N; ++i) std::cout << ans[i] << ' ';
  // std::cout << '\n';
  std::deque<int> q;
  int lft = 1, rgt = 0;
  unsigned long long ansans = 0;
  for (int i = 1; i <= n; ++i) {
    while (rgt < std::min(i, n-L+1)) {
      ++rgt;
      while (!q.empty() && ans[q.back()] <= ans[i]) {
        q.pop_back();
      }
      q.push_back(rgt);
    }
    while (lft < std::max(i - L + 1, 1)) {
      if (q.front() == lft) {
        q.pop_front();
      }
      ++lft;
    }
    ansans ^= (unsigned long long)(ans[q.front()]) * (unsigned long long)(i);
  }
  std::cout << ansans << '\n';
}
int main() {
  std::freopen("query.in", "r", stdin);
  std::freopen("query.out", "w", stdout);
  std::cin.tie(nullptr)->sync_with_stdio(false);
  std::cin >> n;
  for (int i = 1; i <= n; ++i) {
    std::cin >> A[i];
    p[i] = p[i - 1] + A[i];
  }
  std::cin >> q;
  while (q--) {
    int l, r;
    std::cin >> l >> r;
    solve(l, r);
  }
  return 0;
}