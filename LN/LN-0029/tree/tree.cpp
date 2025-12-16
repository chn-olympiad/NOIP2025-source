#include<bits/stdc++.h>
#define N 100005
#define int long long
using namespace std;
int T,n,cnt,head[N],s[N],ans,a[N],m;
set<int> st[N];
struct node{int v,nxt;}E[N*4];
void add(int u,int v){
    E[++cnt].v=v;
    E[cnt].nxt=head[u];
    head[u]=cnt;
}
void dfs2(int u,int fa){
    st[u].insert(a[u]);
    for(int i=head[u];i;i=E[i].nxt){
        int v=E[i].v;
        if(v==fa)continue;
        dfs2(v,u);
        for(auto i=st[v].begin();i!=st[v].end();i++)st[u].insert(*i);
        for(int i=0;i<=n;i++){
            if(st[u].find(i)==st[u].end()){s[u]=i;break;}
        }
    }
}
void dfs1(int x){
    if(x==n+1){
        for(int i=1;i<=n;i++)st[i].clear();
        dfs2(1,0);int sum=0;
        for(int i=1;i<=n;i++)sum+=s[i];
        ans=max(ans,sum);return ;
    }
    for(int i=0;i<=n;i++){
        a[x]=i;
        dfs1(x+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&T);
    while(T--){ans=0;cnt=0;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++)head[i]=0;
        for(int i=2,fa;i<=n;i++){
            scanf("%lld",&fa);
            add(fa,i);
        }
        dfs1(1);printf("%lld\n",ans);
    }
}
