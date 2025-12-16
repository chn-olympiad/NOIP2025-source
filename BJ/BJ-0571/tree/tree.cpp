#include<bits/stdc++.h>
#define ll long long
#define ft first
#define sd second
#define pii pair<int, int>
#define pll pair<ll, ll>
using namespace std;
int T, n, m;
int p[8005];
int sz[8005];
vector<int> edge[8005];
int dp[20][(1 << 20)];
int sum[20][(1 << 20)];
int mex(int msk) {
    for(int i = 0; i <= n; i++) {
        if((msk & (1 << i)) == 0) {
            return i;
        }
    }
}
int cnt(int x) {
    int res = 0;
    for(int i = 0; i <= n; i++) {
        res += ((x & (1 << i)) > 0);
    }
    return res;
}
string S(int x) {
    string s = "";
    for(int i = 0; i < n; i++) {
        s.push_back('0' + ((x & (1 << i)) > 0));
    }
    return s;
}
void _dfs(int x) {
    sz[x] = 1;
    for(int i : edge[x]) {
        _dfs(i);
        sz[x] += sz[i];
    }
}
void dfs(int x) {
    //cout << "in " << x << endl;
    if(!edge[x].size()) {
        dp[x][1] = 1;
        return;
    }
    for(int i : edge[x]) {
        dfs(i);
        //cout << "seuces " << x << " -> " << i << endl;
        for(int _i = 0; _i < (1 << n); _i++) {
            if(cnt(_i) > sz[x]) {
                continue;
            }
            int res = 0;
            for(int j = 0; j < (1 << n); j++) {
                if(_i | j == _i) {
                    res = max(res, dp[i][j]);
                }
            }
            //if(res) {
            //    cout << "add " << res << " to sum[" << x << "][" << S(_i) << "]" << endl;
            //}
            sum[x][_i] += res;
        }
    }
    //cout << "succes update " << x << endl;
    for(int i = 0; i < (1 << n); i++) {
        if(cnt(i) > sz[x]) {
            continue;
        }
        for(int j = 0; j < n; j++) {
            int nw = i | (1 << j);
            dp[x][nw] = max(dp[x][nw], sum[x][i] + mex(nw));
            //cout << "nw = " << S(nw) << ", dp[" << x << "][" << S(nw) << "] max uodate to " << sum[x][i] << " + mex(" << nw << ") = " << mex(nw) << endl;
        }
    }
    //for(int i = 0; i < (1 << n); i++) {
    //    cout << "sum[" << x << "][" << S(i) << "] = " << sum[x][i] << endl;
    //}
    //for(int i = 0; i < (1 << n); i++) {
    //    cout << "dp[" << x << "][" << S(i) << "] = " << dp[x][i] << endl;
    //}
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> T;
    while(T--) {
        cin >> n >> m;
        for(int i = 2; i <= n; i++) {
            cin >> p[i];
            edge[p[i]].push_back(i);
        }
        //cout << "succes input" << endl;
        _dfs(1);
        dfs(1);
        //cout << "succes dfs" << endl;
        int ans = 0;
        for(int i = 0; i < (1 << n); i++) {
            ans = max(ans, dp[1][i]);
        }
        cout << ans << endl;
        for(int i = 1; i <= n; i++) {
            for(int j = 0; j < (1 << n); j++) {
                dp[i][j] = sum[i][j] = 0;
            }
            edge[i].clear();
            sz[i] = p[i] = 0;
        }
    }
    return 0;
}
