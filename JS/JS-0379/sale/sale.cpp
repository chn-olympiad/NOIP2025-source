#include <bits/stdc++.h>
#define fr first
#define sc second
#define mp make_pair


using namespace std;

const long long mod = 998244353;
const int MAXN = 5e3 + 10;
int C, T;
int n, m;
long long ans;
long long aim;
int p[MAXN], d[MAXN];
long long dp[10 + 2][20];
pair<long long, long long> a[MAXN];

void dfs(int x, int w) {
    d[x] = w;
    a[x].fr = p[x] * 2;
    a[x].sc = p[x];
    a[x].fr /= w;
    if (x == n) {
        int nm = m;
        long long fd = 0;
        priority_queue<pair<long long, long long>> q;
        for (int i = 1; i <= n; ++i) {
            q.push(a[i]);
            // if (nm >= 2 / (a[i].fr / a[i].sc)) {
            //     nm -= 2 / (a[i].fr / a[i].sc);
            //     fd += a[i].sc;
            // }
            //cout << a[i].sc << ' ' << a[i].fr / a[i].sc << ' ';
        }
        for (int i = 1; i <= n; ++i) {
            for (int j = 0; j <= nm; ++j) dp[i][j] = 0;
        }
        for (int i = 1; i <= n; ++i) {
            for (int j = nm; j >= 0; j--) {
                if (j - 2 / (a[i].fr / a[i].sc) >= 0) dp[i][j - 2 / (a[i].fr / a[i].sc)] = max(dp[i - 1][j - 2 / (a[i].fr / a[i].sc)], dp[i - 1][j] + a[i].sc);
                dp[i][j] = max(dp[i - 1][j], dp[i][j]);
            }
        }
        while(!q.empty()) {
          //  cout << q.top().sc << ' ' << 2 / (q.top().fr / q.top().sc) << ' ';
            if (nm >= 2 / (q.top().fr / q.top().sc)) {
                nm -= 2 / (q.top().fr / q.top().sc);
                fd += q.top().sc;
            }
            q.pop();
        }
        long long maxn = 0;
        for (int i = 0; i <= nm; ++i) maxn = max(fd, dp[n][i]);
       // cout << fd << ' ' << dp[n][m] << endl;
        if (fd == maxn) ans++;
        return;
    }
    dfs(x + 1, 1);
    dfs(x + 1, 2);
}
void solve1() {
    aim = 0;
    sort(a + 1, a + 1 + n, greater<pair<long long, long long>>());
    for (int i = 1; i <= min(m, n); ++i) {
        aim += a[i].fr;
    }
    dfs(1, 1);
    dfs(1, 2);
    cout << ans << "\n";
}

int main() {
    cin.tie(0), cout.tie(0), ios::sync_with_stdio(false);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> C >> T;
    while(T--) {
        cin >> n >> m;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i].fr;
            p[i] = a[i].fr;
        }
        if (C <= 5) solve1();
    }
    return 0;
}