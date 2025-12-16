#include<bits/stdc++.h>
using namespace std;
const int N = 8010;
int T,n,m,p[N],ans,w[N],bz[N],mp[N];
vector<int> G[N];
void dfs2(int x,int fa){
    bz[x]=(1<<w[x]);
    for(int i=0;i<G[x].size();i++){
        int v=G[x][i];
        if(v==fa) continue;
        dfs2(v,x);
        bz[x]=bz[x]|bz[v];
    }
}
void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=n;i++) bz[x]=0;
        dfs2(1,0);
        int tot=0;
        for(int i=1;i<=n;i++){
            tot=tot+mp[bz[i]];
        }
        ans=max(ans,tot);
        return;
    }
    for(int i=0;i<=n;i++){
        w[x]=i;
        dfs(x+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++) w[i]=0;
        for(int i=1;i<=n;i++) G[i].clear();
        for(int i=0;i<(1<<(n+1));i++){
            int now=i,cnt=0;
            while(now){
                if(now%2==0){
                    mp[i]=cnt;
                    break;
                }
                cnt++;
                now=now/2;
            }
            if(mp[i]==0){
                mp[i]=cnt;
            }
        }
        for(int i=2;i<=n;i++){
            cin>>p[i];
            G[p[i]].push_back(i);
            G[i].push_back(p[i]);
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}