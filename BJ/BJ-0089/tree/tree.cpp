#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
using ll = long long;
using pii = pair<ll,ll>;
const int N = 55;
int f[N][N];//f[i][j] i:bianhao     j:mex
vector<int> c[N];
int n, m;
int a[N];
int ans = 0;
int res = 0;
bool vis[N][N];
void dfs(int x, int fa) {
    for (auto y : c[x]) {
        dfs(y, x);
        for (int i = 0; i <= n; i++) {
            vis[x][i] |= vis[y][i];
        }
    }
    vis[x][a[x]] = 1;
    int mex = 0;
    for (int i = 0; i <= n; i++) {
        if (!vis[x][i]) {
            mex = i;
            break;
        }
    }
    res += mex;
}
void meiju(int p) {
    if (p > n){
        res = 0;
        for (int i = 1; i <= n; i++) {
            //cout << a[i] << ' ';
        }
        //cout << endl;
        for (int i = 0; i<= n; i++)
            for (int j = 0; j <= n; j++)
                vis[i][j] = 0;
        dfs(1,0);
        //if(res>ans) {
        //    for (int i= 1; i<= n; i++) {
        //        cout << a[i] <<' ';
        //    }
        //    cout << endl;
        //}
        ans = max(res, ans);
        return;
    }
    for (int i = 0; i < n; i++) {
        a[p] = i;
        meiju(p+1);
    }
}
void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) c[i].clear();
    for (int i = 2; i <= n; i++) {
        int fa;
        cin >> fa;
        c[fa].push_back(i);
    }
    ans = 0;
    meiju(1);
    cout << ans << endl;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int T;
    cin >> T;
    for (int i= 1; i <= T; i++) {
        solve();
    }
    return 0;
}
