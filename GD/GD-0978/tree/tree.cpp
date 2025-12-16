#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define int long long
const int N = 8010;
int p[N], siz[N];;
vector<int> son[N];
int choose[N];
long long res = 0;
int b[N][N];
int dfs(int u, int fa, int sid){
    siz[u] = 1;
    if(!son[u].size()){
        if(sid == 0) res ++ ;
        choose[u] = sid;
        return sid;
    }
    int ns = 0, mx = 0;
    for (int i : son[u]){
        if(!son[i].size()){
            mx = max(mx, dfs(i, u, ns));
            ns ++ ;
        }else{
            mx = max(mx, dfs(i, u, 0));
        }
        siz[u] += siz[i];
    }
    res += mx + 2;
    choose[u] = mx + 1;
    return mx + 1;
}
bool cmp(int a, int b){
    return siz[a] > siz[b];
}
long long ans = 0;
void dfs2(int u, int &cnt){
    int cntt = 0;
    for (int i : son[u]){
        b[u][ ++ cntt] = i;
    }
    sort(b[u] + 1, b[u] + cntt + 1, cmp);
    // cout << u << ": ";
    // for (int i = 1; i <= cntt; i ++ ) cout << b[u][i] << ' ';
    // cout << "                --------\n";
    for (int i = 1; i <= cntt; i ++ ){
        dfs2(b[u][i], cnt);
    }
    if(cnt == siz[u] - 1) ans += siz[u]; 
    // cout << u << ' ' << cnt << ' ' << siz[u] << '\n';
    cnt ++ ;
    return ;
}
signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while (T -- ){
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; i ++ ) son[i].clear();
        for (int i = 2; i <= n; i ++ ){
            cin >> p[i];
            son[p[i]].push_back(i);
        }
        res = 0;
        dfs(1, 0, 0);
        int cnt = 0;
        ans = 0;
        dfs2(1, cnt);
        // cout << dfs(1, 0, 0) << ' ';
        cout << max(res, ans) << '\n';
        // cout << ans << '\n';
        // for (int i = 1; i <= n; i ++ ) cout << choose[i] << ' ';
        // puts("");
    }
    return 0;
}
