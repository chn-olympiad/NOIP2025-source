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
#include <queue>
typedef long long ll;

const int MAXN = 1e5 + 10;

int n; ll m;
struct Item { ll x, y; int choose; } a[MAXN];
int choose[MAXN];
int ans;

void dfs(ll left, int cnt) {
  ans = std::max(ans, cnt);
  for (int i = 1; i <= n; ++i) {
    if (a[i].choose) {
      if (left >= a[i].y) {
        a[i].choose = 0;
        dfs(left - a[i].y, cnt + 1);
        a[i].choose = 1;
      }
    } else {
      if (left >= a[i].x) {
        a[i].choose = 1;
        dfs(left - a[i].x, cnt + 1);
        a[i].choose = 0;
      }
    }
  }
}

bool specialA = true; ll minn = 0x7fffffffffffffff;

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  n = read<int>(), m = read<ll>();
  for (int i = 1; i <= n; ++i) {
    a[i].x = read<ll>(), a[i].y = read<ll>();
    minn = std::min(minn, a[i].x);
    if (a[i].x != a[i].y) specialA = false;
  }

  if (specialA) {
    write(m / minn);
  } else if (n <= 10) {
    dfs(m, 0);
    write(ans);
  } else {
    std::sort(a + 1, a + n + 1, [](Item x, Item y) {
      return x.x + x.y < y.x + y.y;
    });

    ll ans1 = 0, m1 = m;
    for (int i = 1; i <= n; ++i) {
      ans1 += (m1 / (a[i].x + a[i].y)) << 1;
      m1 %= a[i].x + a[i].y;
    }

    std::priority_queue<std::pair<ll, int>, std::vector<std::pair<int,int>>, std::greater<std::pair<int, int>>> pq;
    for (int i = 1; i <= n; ++i) {
      pq.push({a[i].x, i});
    }

    while (pq.top().first <= m1) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m1 -= a[item].y;
        ans1++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m1 -= a[item].x;
        ans1++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }



    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans2 = 0, m2 = m; int buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m2 >= a[i].x + a[i].y) buy = i;
      ans2 += (m2 / (a[i].x + a[i].y)) << 1;
      m2 %= a[i].x + a[i].y;
    }

    m2 += a[buy].y;
    ans2--;
    a[buy].choose = 1;

    while (pq.top().first <= m2) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m2 -= a[item].y;
        ans2++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m2 -= a[item].x;
        ans2++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }




    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans3 = 0, m3 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m3 >= a[i].x + a[i].y) buy = i;
      ans3 += (m3 / (a[i].x + a[i].y)) << 1;
      m3 %= a[i].x + a[i].y;
    }

    m3 += a[buy].x + a[buy].y;
    ans3 -= 2;

    while (pq.top().first <= m3) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m3 -= a[item].y;
        ans3++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m3 -= a[item].x;
        ans3++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }




    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans4 = 0, m4 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m4 >= a[i].x + a[i].y) buy = i;
      ans4 += (m4 / (a[i].x + a[i].y)) << 1;
      m4 %= a[i].x + a[i].y;
    }

    m4 += a[buy].x + a[buy].y + a[buy].y;
    ans4 -= 3;
    a[buy].choose = 1;

    while (pq.top().first <= m4) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m4 -= a[item].y;
        ans4++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m4 -= a[item].x;
        ans4++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }




    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans5 = 0, m5 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m5 >= a[i].x + a[i].y) buy = i;
      ans5 += (m5 / (a[i].x + a[i].y)) << 1;
      m5 %= a[i].x + a[i].y;
    }

    m5 += a[buy].x + a[buy].y + a[buy].y + a[buy].x;
    ans5 -= 4;

    while (pq.top().first <= m5) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m5 -= a[item].y;
        ans5++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m5 -= a[item].x;
        ans5++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }




    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans6 = 0, m6 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m6 >= a[i].x + a[i].y) buy = i;
      ans6 += (m6 / (a[i].x + a[i].y)) << 1;
      m6 %= a[i].x + a[i].y;
    }

    m6 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y;
    ans6 -= 5;
    a[buy].choose = 1;

    while (pq.top().first <= m6) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m6 -= a[item].y;
        ans6++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m6 -= a[item].x;
        ans6++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }




    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans7 = 0, m7 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m7 >= a[i].x + a[i].y) buy = i;
      ans7 += (m7 / (a[i].x + a[i].y)) << 1;
      m7 %= a[i].x + a[i].y;
    }

    m7 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x;
    ans7 -= 6;

    while (pq.top().first <= m7) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m7 -= a[item].y;
        ans7++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m7 -= a[item].x;
        ans7++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }




    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans8 = 0, m8 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m8 >= a[i].x + a[i].y) buy = i;
      ans8 += (m8 / (a[i].x + a[i].y)) << 1;
      m8 %= a[i].x + a[i].y;
    }

    m8 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y;
    ans8 -= 7;
    a[buy].choose = 1;

    while (pq.top().first <= m8) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m8 -= a[item].y;
        ans8++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m8 -= a[item].x;
        ans8++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }




    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans9 = 0, m9 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m9 >= a[i].x + a[i].y) buy = i;
      ans9 += (m9 / (a[i].x + a[i].y)) << 1;
      m9 %= a[i].x + a[i].y;
    }

    m9 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x;
    ans9 -= 8;

    while (pq.top().first <= m9) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m9 -= a[item].y;
        ans9++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m9 -= a[item].x;
        ans9++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }




    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans10 = 0, m10 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m10 >= a[i].x + a[i].y) buy = i;
      ans10 += (m10 / (a[i].x + a[i].y)) << 1;
      m10 %= a[i].x + a[i].y;
    }

    m10 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y;
    ans10 -= 9;
    a[buy].choose = 1;

    while (pq.top().first <= m10) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m10 -= a[item].y;
        ans10++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m10 -= a[item].x;
        ans10++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }




    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans11 = 0, m11 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m11 >= a[i].x + a[i].y) buy = i;
      ans11 += (m11 / (a[i].x + a[i].y)) << 1;
      m11 %= a[i].x + a[i].y;
    }

    m11 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x;
    ans11 -= 10;

    while (pq.top().first <= m11) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m11 -= a[item].y;
        ans11++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m11 -= a[item].x;
        ans11++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }





    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans12 = 0, m12 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m12 >= a[i].x + a[i].y) buy = i;
      ans12 += (m12 / (a[i].x + a[i].y)) << 1;
      m12 %= a[i].x + a[i].y;
    }

    m12 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y;
    ans12 -= 11;
    a[buy].choose = 1;

    while (pq.top().first <= m12) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m12 -= a[item].y;
        ans12++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m12 -= a[item].x;
        ans12++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }





    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans13 = 0, m13 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m13 >= a[i].x + a[i].y) buy = i;
      ans13 += (m13 / (a[i].x + a[i].y)) << 1;
      m13 %= a[i].x + a[i].y;
    }

    m13 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x;
    ans13 -= 12;

    while (pq.top().first <= m13) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m13 -= a[item].y;
        ans13++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m13 -= a[item].x;
        ans13++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }




    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans14 = 0, m14 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m14 >= a[i].x + a[i].y) buy = i;
      ans14 += (m14 / (a[i].x + a[i].y)) << 1;
      m14 %= a[i].x + a[i].y;
    }

    m14 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y;
    ans14 -= 13;
    a[buy].choose = 1;

    while (pq.top().first <= m14) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m14 -= a[item].y;
        ans14++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m14 -= a[item].x;
        ans14++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }



    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans15 = 0, m15 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m15 >= a[i].x + a[i].y) buy = i;
      ans15 += (m15 / (a[i].x + a[i].y)) << 1;
      m15 %= a[i].x + a[i].y;
    }

    m15 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x;
    ans15 -= 14;

    while (pq.top().first <= m15) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m15 -= a[item].y;
        ans15++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m15 -= a[item].x;
        ans15++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }





    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans16 = 0, m16 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m16 >= a[i].x + a[i].y) buy = i;
      ans16 += (m16 / (a[i].x + a[i].y)) << 1;
      m16 %= a[i].x + a[i].y;
    }

    m16 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y;
    ans16 -= 15;
    a[buy].choose = 1;

    while (pq.top().first <= m16) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m16 -= a[item].y;
        ans16++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m16 -= a[item].x;
        ans16++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }




    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans17 = 0, m17 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m17 >= a[i].x + a[i].y) buy = i;
      ans17 += (m17 / (a[i].x + a[i].y)) << 1;
      m17 %= a[i].x + a[i].y;
    }

    m17 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x;
    ans17 -= 16;

    while (pq.top().first <= m17) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m17 -= a[item].y;
        ans17++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m17 -= a[item].x;
        ans17++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }



    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans18 = 0, m18 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m18 >= a[i].x + a[i].y) buy = i;
      ans18 += (m18 / (a[i].x + a[i].y)) << 1;
      m18 %= a[i].x + a[i].y;
    }

    m18 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y;
    ans18 -= 17;
    a[buy].choose = 1;

    while (pq.top().first <= m18) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m18 -= a[item].y;
        ans18++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m18 -= a[item].x;
        ans18++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }


    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans19 = 0, m19 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m19 >= a[i].x + a[i].y) buy = i;
      ans19 += (m19 / (a[i].x + a[i].y)) << 1;
      m19 %= a[i].x + a[i].y;
    }

    m19 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x;
    ans19 -= 18;

    while (pq.top().first <= m19) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m19 -= a[item].y;
        ans19++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m19 -= a[item].x;
        ans19++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }




    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans20 = 0, m20 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m20 >= a[i].x + a[i].y) buy = i;
      ans20 += (m20 / (a[i].x + a[i].y)) << 1;
      m20 %= a[i].x + a[i].y;
    }

    m20 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y;
    ans20 -= 19;
    a[buy].choose = 1;

    while (pq.top().first <= m20) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m20 -= a[item].y;
        ans20++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m20 -= a[item].x;
        ans20++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }



    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans21 = 0, m21 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m21 >= a[i].x + a[i].y) buy = i;
      ans21 += (m21 / (a[i].x + a[i].y)) << 1;
      m21 %= a[i].x + a[i].y;
    }

    m21 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x;
    ans21 -= 20;

    while (pq.top().first <= m21) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m21 -= a[item].y;
        ans21++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m21 -= a[item].x;
        ans21++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }



    for (int i = 1; i <= n; ++i) a[i].choose = 0;
    while (!pq.empty()) pq.pop();
    for (int i = 1; i <= n; ++i) pq.push({a[i].choose ? a[i].y : a[i].x, i});
    ll ans22 = 0, m22 = m; buy = 0;
    for (int i = 1; i <= n; ++i) {
      if (m22 >= a[i].x + a[i].y) buy = i;
      ans22 += (m22 / (a[i].x + a[i].y)) << 1;
      m22 %= a[i].x + a[i].y;
    }

    m22 += a[buy].x + a[buy].y + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y + a[buy].x + a[buy].y;
    ans22 -= 21;
    a[buy].choose = 1;

    while (pq.top().first <= m22) {
      int item = pq.top().second; pq.pop();
      if (a[item].choose) {
        m22 -= a[item].y;
        ans22++;
        a[item].choose = 0;
        pq.push({a[item].x, item});
      } else {
        m22 -= a[item].x;
        ans22++;
        a[item].choose = 1;
        pq.push({a[item].y, item});
      }
    }

    write(std::max({ans1, ans2, ans3, ans4, ans5, ans6, ans7, ans8, ans9, ans10, ans11, ans12, ans13, ans14, ans15, ans16, ans17, ans18, ans19, ans20, ans21, ans22}));
  }
  return 0;
}
