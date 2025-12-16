#include<bits/stdc++.h>
#define N 8005
#define M 805
#define int long long
using namespace std;
struct edge{
    int u,v;
};
vector<edge>e[N];
int n,m,p[N];
int num[N],leaf[N],h=0,isl[N];
int f[N],st[N],h1=0,sn[N];
int fr(int x){
    if(x==f[x]){
        return x;
    }
    return f[x]=fr(f[x]);
}
int po[N];
void dfs(int x){
    if(e[x].size()==0){
        num[x]=1;
        leaf[++h]=x;
        isl[x]=1;
        return;
    }
    for(int i=0;i<e[x].size();i++){
        int v=e[x][i].v;
        dfs(v);
        num[x]+=num[v];
    }
    return;
}
int cnt=0;
void solve(int x){
    if(isl[x]){
        return;
    }
    for(int i=0;i<e[x].size();i++){
        int v=e[x][i].v;
        solve(v);
        if(po[x]==-1){
            po[x]=po[v]+1;
        }
        else{
            po[x]=max(po[x],po[v]+1);
        }
    }
    return;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            e[i].clear();
        }
        memset(leaf,0,sizeof(leaf));
        memset(isl,0,sizeof(isl));
        h=0;
        for(int i=2;i<=n;i++){
            int u;
            cin>>u;
            p[i]=u;
            po[i]=-1;
            e[u].push_back((edge){u,i});
        }
        dfs(1);
        for(int i=1;i<=h;i++){
            st[i]=0;
            f[i]=i;
            sn[i]=0;
        }
        h1=0;
        for(int i=1;i<=h;i++){
            for(int j=1;j<i;j++){
                if(i==j){
                    continue;
                }
                if(p[leaf[i]]==p[leaf[j]]){
                    f[fr(i)]=fr(j);
                    break;
                }
            }
        }
        for(int i=1;i<=h;i++){
            if(f[i]==i){
                st[i]=++h1;
            }
        }
        for(int i=1;i<=h;i++){
            int fi=fr(i);
            po[leaf[i]]=sn[st[fi]];
            sn[st[fi]]++;
        }
        int ans=0;
        solve(1);
        for(int i=1;i<=n;i++){
            if(isl[i]&&po[i]==0){
                ans++;
            }
            else if(isl[i]){
                continue;
            }
            else{
                ans+=po[i]+1;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
