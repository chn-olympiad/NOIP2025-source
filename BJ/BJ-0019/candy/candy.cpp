#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue>
#include<stack>
#include<map>
#include<cstring>
#include<random>
#define maxn 100005

#define int long long
#ifdef int
#define inf 0x3f3f3f3f3f3f3f3fll
#else
#define inf 0x3f3f3f3f
#endif

#define pii pair<int, int>
#define fi first
#define se second
#define fopen(x, y) freopen(x".in", "r", stdin); freopen(x".out", "w", stdout);

using namespace std;
typedef unsigned long long ull;

int n, m, mn = inf, ans;

pii a[maxn];

void work() {
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> a[i].fi >> a[i].se;
        mn = min(mn, a[i].fi + a[i].se);
    }
    a[0].fi = 0;
    sort(a + 1, a + n + 1);
    for(int i = 0; i <= n; i++) {
        m -= a[i].fi;
        if(m < 0) break;
        ans = max(ans, i + m / mn * 2);
    }
    cout << ans << '\n';
}

signed main() {
    fopen("candy", "candy")
    ios::sync_with_stdio(false); cin.tie(0);
    int _ = 1;
    // cin >> _;
    while(_--) work();
}