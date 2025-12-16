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
#include <vector>
typedef long long ll;

const int MAXN = 5e3 + 10;
const int MOD = 998244353;

int n, m;
struct Item { int id, a, w, key; } item[MAXN];
void work1() {
  n = read<int>(), m = read<int>();
  for (int i = 1; i <= n; ++i) {
    item[i].a = read<int>();
  }

  int ans = 0;
  for (int mask = 0; mask < (1 << n); ++mask) { // 0 for w = 1, 1 for w = 2
    for (int i = 1; i <= n; ++i) {
      item[i].id = i;
      item[i].w = (mask >> (i - 1) & 1) + 1;
      item[i].key = item[i].a / item[i].w;
    }

    ll sum1 = 0, sum2 = 0;
    int m1 = m, m2 = m;

    std::sort(item + 1, item + n + 1, [](Item x, Item y) {
      if (x.key != y.key) return x.key > y.key;
      if (x.a != y.a) return x.a > y.a;
      return x.id < y.id;
    });
    for (int i = 1; i <= n; ++i) {
      if (m1 <= item[i].w) {
        sum1 += item[i].a;
        m1 -= item[i].w;
      }
    }

    std::vector<int> v1, v2;
    for (int i = 1; i <= n; ++i) {
      if (item[i].w == 1) v1.push_back(item[i].a);
      if (item[i].w == 2) v2.push_back(item[i].a);
    }
    std::sort(v1.begin(), v1.end(), [](int x, int y) { return x > y; });
    std::sort(v2.begin(), v2.end(), [](int x, int y) { return x > y; });
    v1.push_back(0), v1.push_back(0), v1.push_back(0), v1.push_back(0);
    v2.push_back(0), v2.push_back(0), v2.push_back(0), v2.push_back(0);
    for (int i = 1, p1 = 0, p2 = 0; i <= n; ++i) {
      if (m2 >= 2) {
        if (v1[p1] + v1[p1 + 1] > v2[p2]) {
          sum2 += v1[p1++];
          sum2 += v1[p1++];
        } else {
          sum2 += v2[p2++];
        }
        m2 -= 2;
      } else if (m == 1) {
        sum2 += v1[p1++];
        m2 -= 1;
      }
    }

    if (sum1 >= sum2) if (++ans == MOD) ans = 0;
  }

  write(ans);
}

int testid, T;

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  testid = read<int>(), T = read<int>();
  while (T--) {
    work1();
  }
  return 0;
}
