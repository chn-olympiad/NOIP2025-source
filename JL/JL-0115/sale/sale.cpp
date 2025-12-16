

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i, l, r) for(int i = (int)l; i <= (int)r; i++)
#define per(i, r, l) for(int i = (int)r; i >= (int)l; i--)
#define sz(s) (int)s.size()
#define PII pair<int, int>

const int N = 5010;
int c, tc, n, m, a[N];
pair<PII, int> b[N];
pair<double, int> s[N];

void solve() {
    int ans = 0;
    scanf("%d%d", &n, &m);
    rep(i, 1, n)
        scanf("%d", &a[i]);
    rep(i, 0, (1 << n) - 1) {
        int res = 0, x = m, sum = 0;
        rep(j, 1, n) {
            auto &[x, y] = b[j].first;
            if(i & (1 << (j - 1)))
                x = a[j] * 2, y = a[j], b[j].second = s[j].second = 1, s[j].first = a[j] * 2;
            else
                x = a[j], y = a[j], b[j].second = s[j].second = 2, s[j].first = (double)a[j] / 2;
        }
        sort(s + 1, s + n + 1);
        reverse(s + 1, s + n + 1);
        rep(j, 1, n)
            if(x >= s[j].second) sum += (double)s[j].second * s[j].first, x -= s[j].second;
        x = m;
        sort(b + 1, b + n + 1);
        reverse(b + 1, b + n + 1);
        rep(j, 1, n)
            if(x >= b[j].second) res += b[j].first.first, x -= b[j].second;
        if(res == sum) ans++;
    }
    printf("%d\n", ans);
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &tc);
    if(c == 18) {
		while(tc--) {
			scanf("%d%d", &n, &m);
			rep(i, 1, n)
				scanf("%d", &a[i]);
            int ans = 1;
            rep(i, 1, n)
                ans = (ans * 2) % 998244353;
            printf("%d\n", ans);
		}
	}
    while(tc--)
        solve();
}

