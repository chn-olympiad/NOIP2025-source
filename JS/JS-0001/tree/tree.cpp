#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair <int, int> pii;
typedef pair <ll, ll> pll;
typedef long double ld;
const int MOD = 998244353;
#define len(x) ((int)((x).size()))
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

int n, m;
int p[8005];
vector <vector <int>> dp[8005];
int sz[8005];
void solve(){
    cin >> n >> m;

    for (int i = 2; i <= n; i++){
        cin >> p[i];
    }
    for (int i = 1; i <= n; i++){
        dp[i].resize(2, vector <int> (2, -1e9));
        dp[i][0][0] = 0;
        dp[i][1][0] = 0;
        sz[i] = 1;
    }

    for (int i = n; i > 1; i--){
        for (int k = sz[i]; k > 0; k--){
            for (int j = 0; j < sz[i]; j++){
                dp[i][k - 1][j + 1] = max(dp[i][k - 1][j + 1], dp[i][k][j]);
            }
        }
        for (int k = 0; k <= sz[i]; k++){
            for (int j = 0; j <= sz[i]; j++){
                dp[i][k][j] += j;
            }
        }
        // cout << "from " << i << " to " << p[i] << endl;
        // cout << sz[i] << endl;
        // for (int k = 0; k <= sz[i]; k++){
        //     for (int j = 0; j <= sz[i]; j++){
        //         cout << dp[i][k][j] << ' ';
        //     }
        //     cout << endl;
        // }
        // cout << sz[p[i]] << endl;
        // for (int k = 0; k <= sz[p[i]]; k++){
        //     for (int j = 0; j <= sz[p[i]]; j++){
        //         cout << dp[p[i]][k][j] << ' ';
        //     }
        //     cout << endl;
        // }
        vector <vector <int>> ndp(sz[i] + sz[p[i]] + 1, vector <int> (sz[i] + sz[p[i]] + 1, -1e9));
        vector <vector <int>> max1(sz[i] + 1, vector <int> (sz[i] + 1)), max2(sz[p[i]] + 1, vector <int> (sz[p[i]] + 1));
        for (int k = 0; k <= sz[i]; k++){
            max1[k][0] = dp[i][k][0];
            for (int j = 1; j <= sz[i]; j++){
                max1[k][j] = max(max1[k][j - 1], dp[i][k][j]);
            }
        }
        for (int k = 0; k <= sz[p[i]]; k++){
            max2[k][0] = dp[p[i]][k][0];
            for (int j = 1; j <= sz[p[i]]; j++){
                max2[k][j] = max(max2[k][j - 1], dp[p[i]][k][j]);
            }
        }
        // cout << sz[i] << endl;
        // for (int k = 0; k <= sz[i]; k++){
        //     for (int j = 0; j <= sz[i]; j++){
        //         cout << max1[k][j] << ' ';
        //     }
        //     cout << endl;
        // }
        // cout << sz[p[i]] << endl;
        // for (int k = 0; k <= sz[p[i]]; k++){
        //     for (int j = 0; j <= sz[p[i]]; j++){
        //         cout << max2[k][j] << ' ';
        //     }
        //     cout << endl;
        // }
        for (int k1 = 0; k1 <= sz[i]; k1++){
            for (int k2 = 0; k2 <= sz[p[i]]; k2++){
                int tk = k1 + k2;
                for (int j = 0; j <= sz[i]; j++){
                    ndp[tk][j] = max(ndp[tk][j], dp[i][k1][j] + max2[k2][min(j, sz[p[i]])]);
                }
                for (int j = 0; j <= sz[p[i]]; j++){
                    ndp[tk][j] = max(ndp[tk][j], dp[p[i]][k2][j] + max1[k1][min(j, sz[i])]);
                }
            }
        }
        swap(dp[p[i]], ndp);

        sz[p[i]] += sz[i];

        dp[i].clear();
    }

    int ans = 0;
    for (int i = 0; i <= n; i++){
        for (int j = 0; j <= n; j++){
            ans = max(ans, dp[1][i][j] + j + i);
        }
    }
    cout << ans << endl;

    dp[1].clear();
}

int main(){
    assert(freopen("tree.in", "r", stdin));
    assert(freopen("tree.out", "w", stdout));

    int t; cin >> t;
    while (t--) solve();

    return 0;
}
// chennie bless me