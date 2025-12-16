# include <bits/stdc++.h>
# define inf 0x3f3f3f3f
# define mod 1000000007
# define maxn 50100
# define ll long long
# define ull unsigned long long
# define Sum(l, len) (preSum[l + len - 1] - preSum[l - 1])
# define mem(a, val) memset(a, val, sizeof(a))
# define rep(i, j, k) for(int i = j; i <= k; ++i)
# define per(i, j, k) for(int i = j; i >= k; --i)
using namespace std;

int n, q;
long long a[maxn], preSum[maxn];
long long query[1025][2];
int que[50100], h, t;
unsigned long long Ans[3005];

namespace Solve1 {
    int ans[3005][3005], Log[3005];
    ll st[20][3005];
    inline void init(int x) {
        rep(i, 1, n) st[0][i] = ans[i][x];
        rep(i, 1, 12) rep(l, 1, n - (1 << i) + 1) st[i][l] = max(st[i - 1][l], st[i - 1][l + (1 << i - 1)]);
    }
    inline int Query(int l, int r) {int len = Log[r - l + 1]; return max(st[len][l], st[len][r - (1 << len) + 1]);}
    inline void solve() {
        rep(len, 1, n) {
            h = t = 0;
            rep(l, 1, n) {
                while(h < t && que[h + 1] + len == l) ++h;
                while(h < t && l <= n - len + 1 && Sum(que[t], len) < Sum(l, len)) t--;
                if(l <= n - len + 1) que[++t] = l;
                ans[len][l] = Sum(que[h + 1], len);
            }
        }
        rep(i, 0, 13) rep(j, (1 << i), min(n, (1 << i + 1) - 1)) Log[j] = i;
        rep(i, 1, n) {init(i); rep(j, 1, q) {int L = query[j][0], R = query[j][1]; Ans[j] ^= 1ull * i * Query(L, R);}}
        rep(i, 1, q) cout << Ans[i] << '\n';
    }
}

namespace Solve2 {
    int ans[50100];
    inline bool check() {rep(i, 1, q) if(query[i][0] != query[i][1]) return 0; return 1;}
    inline void solve(int len) {
    	h = t = 0;
        rep(i, 1, n) {
            if(h < t && que[h + 1] + len == i) ++h;
            while(h < t && i <= n - len + 1 && Sum(que[t], len) < Sum(i, len)) t--;
            if(i <= n - len + 1) que[++t] = i;
            ans[i] = Sum(que[h + 1], len);
        }
        ull Ans = 0;
        rep(i, 1, n) Ans ^= 1ull * i * ans[i];
        cout << Ans << '\n';
    }
}

namespace Solve3 {
    int ans[33][50100], st[6][50], Log[50];
    inline bool check() {rep(i, 1, q) if(query[i][1] > 32) return 0; return 1;}
    inline void init(int x) {
        rep(i, 1, 32) st[0][i] = ans[i][x];
        rep(i, 1, 5) rep(l, 1, 32 - (1 << i) + 1) st[i][l] = max(st[i - 1][l], st[i - 1][l + (1 << i - 1)]);
    }
    inline int Query(int l, int r) {int len = Log[r - l + 1]; return max(st[len][l], st[len][r - (1 << len) + 1]);}
    inline void solve() {
        rep(len, 1, 32) {
            h = t = 0;
            rep(i, 1, n) {
                if(h < t && que[h + 1] + len == i) ++h;
                while(h < t && i <= n - len + 1 && Sum(que[t], len) < Sum(i, len)) t--;
                if(i <= n - len + 1) que[++t] = i;
                ans[len][i] = Sum(que[h + 1], len);
            }
        }
        rep(i, 0, 8) rep(j, (1 << i), min(40, (1 << i + 1) - 1)) Log[j] = i;
        rep(i, 1, n) {
            init(i);
            rep(j, 1, q) Ans[j] ^= 1ull * i * Query(query[j][0], query[j][1]);
        }
        rep(j, 1, q) cout << Ans[j] << '\n';
    }
}

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n; rep(i, 1, n) cin >> a[i], preSum[i] = preSum[i - 1] + a[i];
    cin >> q; rep(i, 1, q) cin >> query[i][0] >> query[i][1];
    if(n <= 3000) Solve1::solve(), exit(0);  
    if(Solve2::check()) {rep(i, 1, q) Solve2::solve(query[i][0]); exit(0);}
    if(Solve3::check()) Solve3::solve(), exit(0);
    return 0;
}
