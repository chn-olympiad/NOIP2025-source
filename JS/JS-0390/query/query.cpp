// Fuyutsuki Saki Fan Club
// 2025/11/29 07:55
// LuoFeng_Nanami ver.
#include<bits/stdc++.h>
#define ll long long
//#define int ll
#define F(i, a, b) for(int i = a; i <= b; i++)
#define dF(i, a, b) for(int i = a; i >= b; i--)
#define ld long double
#define ull unsigned ll
#define pii pair<int, int>
#define fi first
#define se second
#define lb(x) (x & (-x))
#define lwb lower_bound
#define upb upper_bound
#define pb push_back
#define eb emplace_back
#define mid ((l + r) >> 1)

using namespace std;
using i128 = __int128;
mt19937_64 rnd(time(0));

const int inf = 0x3f3f3f3f3f3f3f3f, mod = 1e9 + 7, nmod = 998244353;
const int maxn = 5e4 + 7, maxm = 1024 + 7;

int _;
int n, q, B;
int a[maxn], sum[maxn];

#define bel(x) ((x - 1) / B + 1)

struct qry {
   int l, r, id;

   bool operator < (const qry &x) const { 
      if(bel(l) != bel(x.l)) return l < x.l;
      return r < x.r;
   }
} Q[maxm];

namespace Sub1 {
   int val[3007], st[17][3007], mx[3007][3007];
   int cm[3007];
   ull ans[3007];
   int tmp[3007];

   ull res;

   inline void Add(int len) {
      F(i, 1, n) {
         cm[i] = max(cm[i], mx[len][i]);
      }
   }

   inline void Solve() {
      F(len, 1, n) {
         memset(st, -0x3f, sizeof st);
         F(i, 1, n - len + 1) st[0][i] = val[i] = sum[i + len - 1] - sum[i - 1];
         int logn = log2(n - len + 1);
         F(j, 1, logn) F(i, 1, n - len + 1 - (1 << j) + 1) 
            st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
         F(i, 1, n) {
            int L = max(i - len + 1, 1), R = min(i, n - len + 1);
            int s = log2(R - L + 1);
            mx[len][i] = max(st[s][L], st[s][R - (1 << s) + 1]);
            // cout << len << " " << i << " " << mx[len][i] << '\n';
         }
      } B = sqrt(n);
      sort(Q + 1, Q + 1 + q);
      int L = 1, R = 0;
      F(i, 1, q) {
         auto [l, r, id] = Q[i];
         if(i == 1 || bel(l) != bel(Q[i - 1].l)) {
            L = min(bel(l) * B, n) + 1; R = L - 1;
            F(i, 1, n) cm[i] = -inf;
            // cout << l << " " << r << " 1\n";
         } 
         if(bel(l) == bel(r)) {
            F(j, l, r) Add(j);
            // F(i, 1, n) cout << cm[i] << " \n"[i == n];
            res = 0; F(i, 1, n) res ^= ((ull)i * (ull)cm[i]);
            ans[id] = res;
            F(i, 1, n) cm[i] = -inf; 
            // cout << l << " " << r << " 2\n";
         } else {
            while(R < r) Add(++R);
            res = 0; F(i, 1, n) res ^= ((ull)i * (ull)cm[i]);
            int __tmp = L, _tmp = res; 
            F(i, 1, n) tmp[i] = cm[i];
            while(L > l) Add(--L);
            // F(i, 1, n) cout << cm[i] << " \n"[i == n];
            res = 0; F(i, 1, n) res ^= ((ull)i * (ull)cm[i]);
            ans[id] = res;
            L = __tmp, res = _tmp;
            F(i, 1, n) cm[i] = tmp[i];
            // cout << l << " " << r << " 3\n";
         }
      } F(i, 1, q) cout << ans[i] << '\n';
   }
}

namespace Sub2 {
   int val[maxn], st[21][maxn], mx[34][maxn];
   int cm[maxn];
   ull ans[3007];
   int tmp[maxn];

   ull res;

   inline void Add(int len) {
      F(i, 1, n) {
         cm[i] = max(cm[i], mx[len][i]);
      }
   }

   inline void Solve() {
      F(len, 1, 32) {
         F(i, 1, n - len + 1) st[0][i] = val[i] = sum[i + len - 1] - sum[i - 1];
         int logn = log2(n - len + 1);
         F(j, 1, logn) F(i, 1, n - len + 1 - (1 << j) + 1) 
            st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
         F(i, 1, n) {
            int L = max(i - len + 1, 1), R = min(i, n - len + 1);
            int s = log2(R - L + 1);
            mx[len][i] = max(st[s][L], st[s][R - (1 << s) + 1]);
         }
      } B = sqrt(32);
      sort(Q + 1, Q + 1 + q);
      int L = 1, R = 0;
      F(i, 1, q) {
         auto [l, r, id] = Q[i];
         if(i == 1 || bel(l) != bel(Q[i - 1].l)) {
            L = min(bel(l) * B, n) + 1; R = L - 1;
            F(i, 1, n) cm[i] = -inf;
         } 
         if(bel(l) == bel(r)) {
            F(j, l, r) Add(j);
            res = 0; F(i, 1, n) res ^= ((ull)i * (ull)cm[i]);
            ans[id] = res;
            F(i, 1, n) cm[i] = -inf; 
         } else {
            while(R < r) Add(++R);
            res = 0; F(i, 1, n) res ^= ((ull)i * (ull)cm[i]);
            int __tmp = L, _tmp = res; 
            F(i, 1, n) tmp[i] = cm[i];
            while(L > l) Add(--L);
            res = 0; F(i, 1, n) res ^= ((ull)i * (ull)cm[i]);
            ans[id] = res;
            L = __tmp, res = _tmp;
            F(i, 1, n) cm[i] = tmp[i];
         }
      } F(i, 1, q) cout << ans[i] << '\n';
   }
}


namespace Sub3 {
   int val[maxn], st[17][maxn], mx[maxn];
   int cm[maxn];
   ull ans[3007];
   int tmp[maxn];

   ull res;

   inline void Add(int len) {
      F(i, 1, n - len + 1) st[0][i] = val[i] = sum[i + len - 1] - sum[i - 1];
      int logn = log2(n - len + 1);
      F(j, 1, logn) F(i, 1, n - len + 1 - (1 << j) + 1) 
         st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
      F(i, 1, n) {
         int L = max(i - len + 1, 1), R = min(i, n - len + 1);
         int s = log2(R - L + 1);
         mx[i] = max(st[s][L], st[s][R - (1 << s) + 1]);
      }
      F(i, 1, n) {
         cm[i] = max(cm[i], mx[i]);
      }
   }

   inline void Solve() {
      /*F(len, 1, n) {
         memset(st, -0x3f, sizeof st);
         F(i, 1, n - len + 1) st[0][i] = val[i] = sum[i + len - 1] - sum[i - 1];
         int logn = log2(n - len + 1);
         F(j, 1, logn) F(i, 1, n - len + 1 - (1 << j) + 1) 
            st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
         F(i, 1, n) {
            int L = max(i - len + 1, 1), R = min(i, n - len + 1);
            int s = log2(R - L + 1);
            mx[len][i] = max(st[s][L], st[s][R - (1 << s) + 1]);
         }
      }*/ B = sqrt(n);
      sort(Q + 1, Q + 1 + q);
      int L = 1, R = 0;
      F(i, 1, q) {
         auto [l, r, id] = Q[i];
         if(i == 1 || bel(l) != bel(Q[i - 1].l)) {
            L = min(bel(l) * B, n) + 1; R = L - 1;
            F(i, 1, n) cm[i] = -inf;
         } 
         if(bel(l) == bel(r)) {
            F(j, l, r) Add(j);
            res = 0; F(i, 1, n) res ^= ((ull)i * (ull)cm[i]);
            ans[id] = res;
            F(i, 1, n) cm[i] = -inf; 
         } else {
            while(R < r) Add(++R);
            res = 0; F(i, 1, n) res ^= ((ull)i * (ull)cm[i]);
            int __tmp = L, _tmp = res; 
            F(i, 1, n) tmp[i] = cm[i];
            while(L > l) Add(--L);
            res = 0; F(i, 1, n) res ^= ((ull)i * (ull)cm[i]);
            ans[id] = res;
            L = __tmp, res = _tmp;
            F(i, 1, n) cm[i] = tmp[i];
         }
      } F(i, 1, q) cout << ans[i] << '\n';
   }
}

inline void Solve() {
   cin >> n; F(i, 1, n) { cin >> a[i]; sum[i] = sum[i - 1] + a[i]; }
   int gmx = 0;
   cin >> q; F(i, 1, q) { cin >> Q[i].l >> Q[i].r; gmx = max(gmx, Q[i].r); Q[i].id = i; }
   if(n <= 3000) { Sub1::Solve(); return ; }
   if(gmx <= 32) { Sub2::Solve(); return ; }
   else { Sub3::Solve(); return ; }
}

signed main() {
   freopen("query.in", "r", stdin);
   freopen("query.out", "w", stdout);

   ios::sync_with_stdio(0);
   cin.tie(0), cout.tie(0);

   for(_ = 1; _; _--) Solve();

   return 0;
}