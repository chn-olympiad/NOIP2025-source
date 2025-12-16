#include <bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int sz[5010];
int sj[5010];
int ans;
int n, m;
struct sp{
    int yj, sj, ix;
}sz2[5010];
bool cmp(sp x, sp y){
    double xjb = 1.0 * x.yj / x.sj;
    double yjb = 1.0 * y.yj / y.sj;
    if(xjb == yjb){
        if(x.yj == y.yj){
            return x.ix < y.ix;
        }
        return x.yj > y.yj;
    }
    return xjb > yjb;
}
int mx;
void dfs2(int dq, int q, int md){
    if(dq > n){
        mx = max(mx, md);
        return ;
    }
    dfs2(dq+1, q, md);
    if(q < sz2[dq].sj)return ;
    dfs2(dq+1, q - sz2[dq].sj, md + sz2[dq].yj);
}
void dfs(int dq){
    if(dq > n){
        for(int i=1;i<=n;i++){
            sz2[i].yj = sz[i];
            sz2[i].sj = sj[i];
            sz2[i].ix = i;
        }
        int nm = m;
        sort(sz2+1, sz2+1+n, cmp);
        int dq = 0;
        for(int i=1;i<=n;i++){
            if(nm >= sz2[i].sj){
                nm -= sz2[i].sj;
                dq += sz2[i].yj;
            }
        }
        mx = 0;
        dfs2 (1, m, 0);
        if(mx <= dq){
            ans++;
        }
        return ;
    }
    sj[dq] = 1;
    dfs(dq+1);
    sj[dq] = 2;
    dfs(dq+1);
}
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0);
    int t;
    cin >> t;
    cin >> t;
    while(t--){
        cin >> n >> m;
        ans = 0;
        for(int i=1;i<=n;i++){
            cin >> sz[i];
        }
        dfs(1);
        printf("%d\n", ans);
    }
    return 0;
}

//TLE 12pts