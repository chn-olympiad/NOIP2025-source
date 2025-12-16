#include<bits/stdc++.h>
using namespace std;
const int N = 1e4+5;
int n,m;
int p[N],f[N],a[N];
vector<int>g[N];
void dfs(int x,int fa){
    int tot = -1,k = 0,pos = 0;
    for(int i = 0;i < g[x].size();i++){
        int y = g[x][i];
        if(y == fa) continue;
        dfs(y,x);
        //cout << v[a[y]] << " "  << a[y] << "\n";
        tot = max(tot,a[y]);
        //cout << y << " " << a[y] << " " << f[y] << "\n";
    }
    k = tot;
    for(int i = 0;i < g[x].size();i++){
        int y = g[x][i];
        if(y == fa) continue;
        if(!pos && a[y] == tot){
            pos = 1;
            f[x] += f[y];
            continue;
        }
        f[y]--;
        k++;
        f[x] += f[y];
        a[y] = k;
    }
    a[x] = k+1;
    f[x] += a[x]+1;
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin >> T;
    while(T--){
        cin >> n >> m;
        for(int i = 1;i <= n;i++) g[i].clear();
        for(int i = 2;i <= n;i++){
            cin >> p[i];
            g[p[i]].push_back(i);
            g[i].push_back(p[i]);
        }
        for(int i = 0;i <= n;i++) a[i] = f[i] = 0;
        dfs(1,-1);
        //for(int i = 1;i <= n;i++) cout << a[i] << " ";
        //cout << "\n";
        cout << f[1] << "\n";
    }
    return 0;
}
