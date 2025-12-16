#include<bits/stdc++.h>
using namespace std;
int n,m,a[50050],t,sz[50050],l[50050];
long long ans;
vector<int>e[50050];
int dfs(int u,int d){
    sz[u] = 1;
    if(e[u].size() == 0){sz[u] = 1;return 1;}
    for(int i = 0;i<e[u].size();i++){
        sz[u]+=dfs(e[u][i],d+1);
    }
    return sz[u];
}
int  solve(int u,int d,int len,int fa,int impt){
    l[u] = len;
    if(e[u].size() == 0){
        if(impt)ans++;
        return 1;
    }
    int ma = -1,pos;
    for(int i = 0;i<e[u].size();i++){
        if(ma<sz[u]){
            ma = max(sz[u],ma);
            pos = i;
        }
    }
    int k = solve(e[u][pos],d+1,len+1,fa,1);
    int szz = e[u].size()-1;
    for(int i = 0;i<e[u].size();i++){
        if(i == pos)continue;
        int x = solve(e[u][i],d+1,1,u,0);

    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        int u;
        memset(sz,0,sizeof(sz));
        for(int i = 1;i<=n;i++)e[i].clear();
        for(int i =2;i<=n;i++){
            cin>>u;
            e[u].push_back(i);
        }
        dfs(1,0);
        if(m == 2){
            ans = 0;
            int ma = -1,pos;
            for(int i = 0;i<e[1].size();i++){
                if(ma<sz[e[1][i]]){
                    ma = max(sz[e[1][i]],ma);
                    pos = i;
                }
            }
            for(int i = 0;i<e[u].size();i++){
                int v = e[1][i];
                if(sz[v] == 1)ans++;
                else{
                    ans+=sz[v]+1;
                }
            }
            ans+=sz[e[1][pos]]+1;
            cout<<ans<<endl;
            continue;
        }
        solve(1,0,1,u,1);
        cout<<(1+n)*n/2<<endl;
    }
    return 0;
}
