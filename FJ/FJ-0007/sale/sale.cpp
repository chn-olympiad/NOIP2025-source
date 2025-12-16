#include <bits/stdc++.h>
using namespace std;
using LL = long long;
#define pb emplace_back
#define sz(a) int((a).size())
#define all(a) (a).begin(), (a).end()

constexpr int P = 998244353;
struct Z {
  int x;
  Z() {}
  Z(LL t) : x(t % P + (t < 0 ? P : 0)) {}
};
inline Z operator + (Z a, const Z &b) {
  ((a.x += b.x) >= P) ? (a.x -= P) : 0;
  return a;
}
inline Z operator - (Z a, const Z &b) {
  ((a.x -= b.x) < 0) ? (a.x += P) : 0;
  return a;
}
inline Z operator * (const Z &a, const Z &b) {
  return Z(1ll * a.x * b.x);
}
inline Z& operator += (Z &a, const Z &b) {
  ((a.x += b.x) >= P) ? (a.x -= P) : 0;
  return a;
}
inline Z& operator -= (Z &a, const Z &b) {
  ((a.x -= b.x) < 0) ? (a.x += P) : 0;
  return a;
}
inline Z& operator *= (Z &a, const Z &b) {
  return a = Z(1ll * a.x * b.x);
}
Z qpow(Z a, int b = P - 2) {
  Z t = 1;
  for (; b; b >>= 1, a *= a) {
    if (b & 1)  {
      t *= a;
    }
  }
  return t;
}
ostream& operator << (ostream &a, Z b) {
  return a << b.x;
}

int sid, test;
constexpr int N = 5e3 + 5, iv2 = ((P + 1) / 2);
int n, m;
LL a[N];
int rk[N][2], cntx[N * 2];
// cnty[N * 2];
Z c[N][N], pw[N * 2], suf[N * 2], ipw[N * 2];
tuple<LL, int, int> b[N * 2];
#define O(a) get<1>(a)
#define S(a) get<0>(a)
#define L(a) -get<2>(a)
inline int CNTX(int l, int r) {
  if (l > r) {
    return 0;
  }
  return cntx[r] - cntx[l - 1];
}
//int CNTY(int l, int r) {
//  return cnty[r] - cnty[l - 1];
//}
void work() {
  cin >> n >> m;
  for (int i = 1; i <= n; ++i){
    cin >> a[i];
    b[i] = make_tuple(2 * a[i], 0, -i); 
    b[i + n] = make_tuple(a[i], 1, -i);
  }
  //计算不合法的数量
  sort(b + 1, b + 1 + n * 2, greater<tuple<LL, int, int>>());
  for (int i = 1; i <= n * 2; ++i) {
//    clog << O(b[i]) << ' ' << S(b[i]) << ' ' << L(b[i]) << endl;
    rk[L(b[i])][O(b[i])] = i;
    cntx[i] = cntx[i - 1] + !O(b[i]);
  }
  suf[n * 2 + 1] = 0;
  for (int i = n * 2; i; --i){
    suf[i] = suf[i + 1] + !O(b[i]) * ipw[cntx[i - 1]];
  }
  b[n * 2 + 1] = make_tuple(0, 0, 0);
  Z ans = 0;
  //最后两个分别是 i,z，如果选了奇数个此时假设选了个 0 
  //x + 2y
  //(x-2) + 2(y+1)
//  for (int i = 1; i <= n * 2; ++i) {
//    for (int j = i + 1; j <= n * 2; ++j) {
//      for (int z = j + 1; z <= n * 2 + 1; ++z) {
//        if (!O(b[i]) && O(b[j]) && !O(b[z]) && rk[L(b[j])][0] < i && S(b[i]) + S(b[z]) < 2 * S(b[j])) {//X x Y x
//          int A = CNTX(1, rk[L(b[j])][0] - 1),//1/2
//            B = CNTX(rk[L(b[j])][0] + 1, i - 1),//1/0
//            C = CNTX(i + 1, z - 1);//必须是y
//          int mm = m - 2;
//          int ss = A * 2 + B;
//          int need = ss - mm;
////          clog << A << ' ' << B << ' ' << C << ' ' << mm << ' ' << ss << ' ' << need << endl;
//          if (need >= 0 && A + B >= need) {
////            clog << i << ' ' << j << ' ' << z << endl;
////            clog << rk[L(b[j])][0] << endl;
////            clog << S(b[i]) + S(b[z]) << ' ' << 2 * S(b[j]) << endl;
////            clog << A << ' ' << B << ' ' << C << ' ' << mm << ' ' << ss << ' ' << need << endl;
////            clog << c[A + B][need] * qpow(2, n - 1 - 1 - (z != n * 2 + 1) - (A + B + C)) << endl;
//            ans += c[A + B][need] * qpow(2, n - 1 - 1 - (z != n * 2 + 1) - (A + B + C));
//          }
//        }
//      }
//    }
//  }
  for (int i = 1; i <= n * 2; ++i) {
    if (!O(b[i])) {
      int ptr = i;
      for (int j = i + 1; j <= n * 2; ++j) {
        if (O(b[j]) && rk[L(b[j])][0] < i) {
          int A = CNTX(1, rk[L(b[j])][0] - 1),//1/2
            B = CNTX(rk[L(b[j])][0] + 1, i - 1);//1/0
          int mm = m - 2;
          int ss = A * 2 + B;
          int need = ss - mm;
          if (need >= 0 && A + B >= need) {
            {
              int z = 2 * n + 1;
              int C = CNTX(i + 1, z - 1);
              if (S(b[i]) + S(b[z]) < S(b[j]) * 2) {
                ans += c[A + B][need] * pw[n - 1 - 1 - (z != n * 2 + 1) - (A + B + C)];
              }
            }
            ptr = max(ptr, j + 1);
            while (ptr <= 2 * n && S(b[ptr]) + S(b[i]) >= S(b[j]) * 2) {
              ++ptr;
            }
            ans += c[A + B][need] * pw[n - 1 - 1 - 1 - A - B + cntx[i]] * suf[ptr];
          }
        }
      }
    }
  }
  cout << qpow(2, n) - ans << '\n';
//  exit(0);
}
void gen(int n = 5e3) {
  pw[0] = 1;
  ipw[0] = 1;
  for (int i = 1; i <= n * 2; ++i) {
    pw[i] = pw[i - 1] * 2;
    ipw[i] = ipw[i - 1] * iv2;
  }
  for (int i = 0; i <= n; ++i) {
    c[i][0] = 1;
    for (int j = 1; j <= i; ++j) {
      c[i][j] = c[i - 1][j] + c[i - 1][j - 1];
    }
  }
  clog << c[4][2] << endl;
}

signed main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  gen();
  for (cin >> sid >> test; test--; ) {
    work();
  }
  return 0;
}

