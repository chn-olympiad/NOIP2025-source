#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N = 8e3 + 3;
int T,n,m,f[N],g[N];
LL res;
bool is_l[N];
vector<int> v[N];

int dfs(int u,int fa){
    if(is_l[u]) return f[u];
    int idx = 0;
    for(auto t : v[u]){
        if(t == fa) continue;
        if(is_l[t]){
            f[t] = idx++;
            g[t] = g[t];
            if(f[t] >= 1) g[t] = -1; 
        }
        int x = dfs(t,u);
        // cout << t << ' ' << x << endl;
        f[u] = max(f[u],x + 1);
    }
    return f[u];
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        memset(f,0,sizeof f);
        memset(is_l,1,sizeof is_l);
        res = 0;
        scanf("%d%d",&n,&m);
        for(int i = 2;i <= n;i++){
            int t;
            scanf("%d",&t);
            v[i].push_back(t);
            v[t].push_back(i);
            is_l[t] = 0;
        }
        dfs(1,-1);
        for(int i = 1;i <= n;i++){
            cout << f[i] << ' ';
            if(is_l[i]){
                res += g[i] + 1;
                // cout << g[i] << ' ';
            }
            else{
                res += f[i] + 1;
                // cout << f[i] << ' ';
            }
        }
        printf("%lld\n",res);
        for(int i = 1;i <= n;i++) v[i].clear(); 
    }

    return 0;
}