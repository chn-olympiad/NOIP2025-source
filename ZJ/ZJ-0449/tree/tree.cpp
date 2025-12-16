#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int> 
#define N 100005
int T,n,m;
int p[N],d[N],h[N];
int ans[N],num[N];
vector<int> g[N];
bool vis[N],in[N];
void dfs(int u,int dis){
    d[u]=dis; h[u]=d[u];
    if(g[u].size()==0){
        vis[u]=1;
        return ;
    } 
    for(auto v:g[u]){
        dfs(v,dis+1);
        h[u]=max(h[u],h[v]);
    }
    return ;
}
void init(int n){
    for(int i=0;i<=n;i++) g[i].clear();
    for(int i=0;i<=n;i++){
        ans[i]=num[i]=0;
        p[i]=d[i]=h[i]=0;
        vis[i]=0; in[i]=0;
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            g[p[i]].push_back(i);
        }
        priority_queue<pii> q;
        dfs(1,0);
        int sum=0;
        for(int i=1;i<=n;i++) if(vis[i]==1) q.push({d[i],i});
        while(!q.empty()){
            int u=q.top().second; q.pop();
            if(u==0) break;
            if(in[u]==1) continue;
            in[u]=1;
            // num represent its number
            // ans represent its answer
            if(g[u].size()==0){
                num[u]=0,ans[u]=1;
                if(num[p[u]]>=num[u]&&g[p[u]].size()>1){
                    num[u]=num[p[u]];
                    num[p[u]]=num[u]+1;
                    ans[u]=0; 
                }
                if(num[u]==0) sum++;
            } 
            else{
                if(num[u]>0) num[u]--;
                for(auto v:g[u]){
                    num[u]=max(num[u],num[v]);
                    ans[u]=max({ans[u],ans[v],num[v]});
                }
                num[u]++;
                ans[u]=num[u]+1; sum+=ans[u];
                // if(num[p[u]]>num[u]){
                //     num[u]=num[p[u]];
                // }
            }  
            //cout<<u<<" "<<num[u]<<'\n';
            q.push({d[p[u]],p[u]});
        }
        cout<<sum<<'\n';
        init(n);
    }
    return 0;
}