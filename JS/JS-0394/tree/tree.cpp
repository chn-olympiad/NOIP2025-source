#include<bits/stdc++.h>
#define int long long
#define N 1005
using namespace std;
struct star{
    int next,to;
}e[N];
int T,n,m,head[N],cnt,ans,d[N],val[N];
set<int>s[N];
void add(int u,int v){
    e[++cnt].next=head[u];
    head[u]=cnt,e[cnt].to=v;
}
int calc(int x,int f){
    int res=0; s[x].insert(val[x]);
    for(int i=head[x];i;i=e[i].next){
        int y=e[i].to;
        if(y==f) continue;
        res+=calc(y,x),s[x].insert(s[y].begin(),s[y].end());
    }
    for(int i=0;;i++){
        if(s[x].find(i)==s[x].end()){
            res+=i; break;
        }
    }
    return res;
}
void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=n;i++) s[i].clear();
        int k=calc(1,0);
        ans=max(ans,k+1);
        return;
    }
    for(int i=0;i<n;i++){
        val[x]=i;
        dfs(x+1);
    }
}
signed main(){
    ios::sync_with_stdio(false);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m,ans=cnt=0;
        for(int i=1;i<=n;i++) head[i]=0;
        for(int i=2,u;i<=n;i++) cin>>u,add(u,i),add(i,u);
        dfs(2),cout<<ans<<endl;
    }
    return 0;
}