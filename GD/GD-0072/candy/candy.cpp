# include <bits/stdc++.h>
# define inf 0x3f3f3f3f
# define mod 1000000007
# define maxn 100100
# define ll long long
# define mem(a, val) memset(a, val, sizeof(a))
# define rep(i, j, k) for(int i = j; i <= k; ++i)
# define per(i, j, k) for(int i = j; i >= k; --i)
using namespace std;

int n, Min = inf, Mini, Min1; ll m, ans;
int a[maxn], b[maxn], c[maxn];

inline int cmp(int x, int y) {return a[x] < a[y];}
inline ll f(ll x) {
    return x / Min * 2ll + (x % Min >= Min1);
}

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n >> m;
    rep(i, 1, n) {
        cin >> a[i] >> b[i];
        if(a[i] + b[i] < Min) Min = a[i] + b[i], Mini = i, Min1 = a[i];
        else if(a[i] + b[i] == Min && a[i] <= Min1) Min1 = a[i], Mini = i;
    }
    rep(i, 1, n) c[i] = i; sort(c + 1, c + n + 1, cmp);
    ll sum = 0, cnt = 0;
    ans = max(ans, f(m));
    rep(i, 1, n) if(i != Mini) {
        sum += a[c[i]]; cnt++;
        ans = max(ans, cnt + f(m - sum));
    }
    cout << ans << '\n';
    return 0;
}