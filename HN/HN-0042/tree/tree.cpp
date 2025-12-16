#include <iostream>

using namespace std;

const int N = 8005;

int n, m, p[N], a[N], cnt[N][N], ans, dep[N];

void dfs(int x) {
    if(x > n) {
        int res = 0;

        for(int i = 1; i <= n; i++) {
            for(int j = 0; j <= n; j++) {
                cnt[i][j] = 0;
            }
        }

        for(int i = n; i; i--) {
            cnt[i][a[i]]++;

            int j = 0;
            while(cnt[i][j] > 0) {
                j++;
            }

            res += j;

            for(int j = 0; j <= n; j++) {
                cnt[p[i]][j] += cnt[i][j];
            }
        }

        ans = max(ans, res);

        return ;
    }

    for(int i = 0; i < n; i++) {
        a[x] = i;
        dfs(x + 1);
    }
}

void solve() {
    cin >> n >> m;
    for(int i = 2; i <= n; i++) {
        cin >> p[i];
    }

    // if(n <= 7) {
    ans = 0;
    dfs(1);

    cout << ans << '\n';
    // } else {
    //     for(int i = 1; i <= n; i++) {
    //         dep[i] = dep[p[i]] + 1;
    //     }
    // }
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    
    int _T;

    cin >> _T;

    while(_T--) {
        solve();
    }
}