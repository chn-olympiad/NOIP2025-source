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

#include <cstring>
typedef long long ll;
typedef __int128 i128;

const int MAXN = 5e4 + 10;
const i128 MOD = i128(1) << 64;

int n;
i128 a[MAXN];
i128 k[MAXN];

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  n = read<int>();
  for (int i = 1; i <= n; ++i) {
    a[i] = read<i128>();
  }
  int q = read<int>();
  while (q--) {
    memset(k, 0xfc, sizeof(k));
    int L = read<int>(), R = read<int>();
    for (int i = 1; i <= n; ++i) {
      for (int l = 1; l <= n; ++l) {
        for (int r = l; r <= n; ++r) {
          if (L <= r - l + 1 && r - l + 1 <= R && l <= i && i <= r) {
            i128 sum = 0;
            for (int j = l; j <= r; ++j) {
              sum += a[j];
            }
            if (sum > k[i]) k[i] = sum;
          }
        }
      }
    }

    i128 ans = 0;
    for (int i = 1; i <= n; ++i) {
      ans ^= (k[i] % MOD * i % MOD + MOD) % MOD;
    }
    write(ans);
  }
  return 0;
}
