#include<algorithm>
#include<iostream>
using namespace std;
const int N=8000+5;
int n,m,fa[N];
struct Edge{
    int v,nxt;
}edge[N];
int head[N],tot=0;
void addedge(int u,int v){
    edge[++tot].v=v;
    edge[tot].nxt=head[u];
    head[u]=tot;
}
int cnt[N],val[N],tmp=0,ans=0;
void dfs1(int u){
    cnt[val[u]]++;
    for(int i=head[u];i;i=edge[i].nxt){
        int v=edge[i].v;
        dfs1(v);
    }
}
void dfs2(int u){
    fill(cnt,cnt+n,0);
    dfs1(u);
    for(int i=0;i<=n;i++)
        if(!cnt[i]){
            tmp+=i;
            break;
        }
    for(int i=head[u];i;i=edge[i].nxt){
        int v=edge[i].v;
        dfs2(v);
    }
}
void dfs3(int u){
    if(u>n){
        tmp=0;
        dfs2(1);
        ans=max(ans,tmp);
        return;
    }
    for(int i=0;i<n;i++){
        val[u]=i;
        dfs3(u+1);
    }
}
void solve(){
    ans=0,tot=0;
    cin>>n>>m;
    fill(head+1,head+n+1,0);
    for(int i=2;i<=n;i++){
        cin>>fa[i];
        addedge(fa[i],i);
    }
    dfs3(1);
    cout<<ans<<"\n";
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}