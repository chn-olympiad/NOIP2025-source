#include<bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
#define fi first
#define se second
#define pii pair<int, int>
using namespace std;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const int N = 5e4 + 5, inf = 0x3f3f3f3f, mod = 998244353;
int n, q, a[N], L[N], R[N];
ll sum[N];
namespace Subtask1 {
    int Log[3005];
    int sum[3005], st[3005][25];
    int ask(int l, int r) {if(l < 0) l = 0; if(r < 0) r = 0; int k = Log[r - l + 1]; return min(st[l][k], st[r - (1 << k) + 1][k]);}
    void solve() {
        for(int i = 2; i < N; i++) Log[i] = Log[i / 2] + 1;
        for(int i = 1; i <= n; i++) cin>>a[i], sum[i] = sum[i - 1] + a[i], st[i][0] = sum[i];
        for(int j = 1; (1 << j) <= (n + 1); j++)
            for(int i = 0; i + (1 << j) - 1 <= n; i++)
                st[i][j] = min(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
        cin>>q;
        while(q--) {
            int L, R;
            cin>>L>>R;
            ull ans = 0;
            for(int i = 1; i <= n; i++) {
                int mx = -inf;
                for(int r = max(i, L); r <= n && r <= i + R - 1; r++) {
                    int qr = min(i, r - L + 1), ql = max(0, min(i, r - R + 1));
                    mx = max(mx, sum[r] - ask(ql - 1, qr - 1));
                }
                ans ^= ((ull)i * mx);
            }
            cout<<ans<<'\n';
        }
    }
}
namespace Subtask2 {
    ll b[N], mx[N][1025];
    bool vis[N];
    int que[N], tot, rnk[N];
    void solve() {
        for(int i = 1; i <= n; i++) cin>>a[i], sum[i] = sum[i - 1] + a[i];
        cin>>q;
        for(int i = 1; i <= q; i++) {
            cin>>L[i]>>R[i];
            for(int j = L[i]; j <= R[i]; j++) vis[j] = true;
        }
        for(int len = 1; len <= n; len++) if(vis[len]) {
            rnk[len] = ++tot;
            for(int i = 1, L = 1, R = 0; i <= n; i++) {
                if(i + len - 1 <= n) {
                    b[i] = sum[i + len - 1] - sum[i - 1];
                    while(L <= R && b[que[R]] <= b[i]) R--;
                    que[++R] = i;
                }
                while(L <= R && que[L] + len - 1 < i) L++;
                mx[i][tot] = b[que[L]];
            }
        }
        for(int i = 1; i <= q; i++) {
            ull ans = 0;
            for(int j = 1; j <= n; j++) {
                ll tmp = -INF;
                for(int len = L[i]; len <= R[i]; len++) tmp = max(tmp, mx[j][rnk[len]]);
                ans ^= ((ull)j * tmp);
            }
            cout<<ans<<'\n';
        }
    }
}
int main() {
#ifdef ddxrS
    freopen("sample.in", "r", stdin);
    freopen("sample.out", "w", stdout);
#else
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin>>n;
    if(n <= 3000) Subtask1::solve();
    else Subtask2::solve();
    cerr<<clock() * 1.0 / CLOCKS_PER_SEC<<'\n';
    return 0;
}
//g++ -o candy candy.cpp -std=c++14 -O2 -DddxrS