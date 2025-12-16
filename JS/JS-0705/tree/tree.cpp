#include<bits/stdc++.h>
using namespace std;
int fa[8001],vis[8001],son[8001],quan[8001],dep[8001],ans[8001],sum[8001],gao[8001],siz[8001];
vector<int> g[8001];
queue<int> q;
void dfs(int u){
    for(auto v:g[u]){
        dep[v]=dep[u]+1;
        dfs(v);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    int t;
    cin>>t;
    while(t--){
        int n,m,da=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            siz[i]=dep[i]=sum[i]=gao[i]=fa[i]=vis[i]=son[i]=ans[i]=0;
            quan[i]=10000000;
            g[i].clear();
        }
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            fa[i]=p;
            son[p]++;
            g[p].push_back(i);
        }
        for(int i=1;i<=n;i++){
            if(!son[i]){
                siz[i]=1;
                quan[i]=0;
                ans[i]=1;
                son[fa[i]]--;
                vis[i]=1;
            }
        }
        dep[1]=1;
        dfs(1);
        while(1){
            int flag=0;
            for(int i=1;i<=n;i++) if(!vis[i]&&son[i]==0) q.push(i),flag=1;
            while(q.size()){
                int u=q.front();
                siz[u]=1;
                vis[u]=1;
                q.pop();
                int mx=0;
                for(auto v:g[u]) mx=max(mx,quan[v]),gao[u]=max(gao[u],gao[v]+1),siz[u]+=siz[v];
                quan[u]=mx+g[u].size();
                int f2=0,bian=mx;
                for(auto v:g[u]){
                    if(quan[v]==mx&&!f2){
                        f2=1;
                        ans[v]=quan[v]+1;
                        continue;
                    }
                    ans[v]=quan[v];
                    quan[v]=++bian;
                }
                for(auto v:g[u]) sum[u]+=ans[v]+sum[v];
                int t1=sum[u]-(gao[u]+1)*gao[u]/2,t2=dep[u]*(siz[u]-1-quan[u]);
                if(t2-t1>=0){
                    quan[u]=siz[u]-1;
                    sum[u]=(gao[u]+1)*gao[u]/2;
                }
                son[fa[u]]--;
            }
            if(!flag) break;
        }
        cout<<sum[1]+quan[1]+1<<"\n";
    }
	return 0;
}
