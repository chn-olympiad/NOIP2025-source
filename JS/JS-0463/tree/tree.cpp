#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8005;
int t,n,m;
int p[N],dep[N];
vector<int> g[N];
void we(int x,int fa){
    p[x] = 1;
    dep[x] = dep[fa] + 1;
    // if(g[x].size() == 0){
        // dep[x] = 1;
    // }
    for(int i = 0;i < g[x].size();i ++ ){
        int y = g[x][i];
        if(y == fa) continue;
        we(y,x);
        // dep[x] = max(dep[y] + 1,dep[x]);
        p[x] += p[y];
    }
}
int dfs(int x,int fa){
    int sum = 1;
    // p[x] = 1;
    int maxi = 0;
    if(g[x].size() == 0) return 1;
    for(int i = 0;i < g[x].size();i ++ ){
        int y = g[x][i];
        if(y == fa) continue;
        // maxi = max(p[maxi],p[y]);
        if(p[y] > p[maxi]){
            maxi = y;
        }
    }
    // cerr << maxi << endl;
    bool flag = 0;
    for(int i = 0;i < g[x].size();i ++ ){
        int y = g[x][i];
        if(y == fa) continue;
        /*
        if(!flag){
            if(g[y].size() == 0){
                flag = 1;
                sum++;
            }
        }
        */
        if(y == maxi){
            sum += p[y];
            // sum += dfs(y,x);
        }
        // else sum += dep[y] - 1;
        sum += dfs(y,x);
        // else sum += dep[y] - 1;
    }
    // sum += g[x].size();
    return sum;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 1;i <= n;i ++ ){
            g[i].clear();
            dep[i] = 0;
        }
        for(int i = 2;i <= n;i ++ ){
            int faa;
            cin >> faa;
            g[faa].push_back(i);
        }
        we(1,1);
        // /*
        // for(int i = 1;i <= n;i ++ ){
            // p[i]--;
            // cerr<<p[i]<<" ";
        // }
        // cerr<<endl;
        // */
        int ans = dfs(1,1);
        cout << ans << endl;
        // cout << dp[1] << endl;
    }
    return 0;
}