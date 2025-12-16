#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
    return x*f;
}
int t,n,m,x,ans,son[8010];
int cnt,tail[8010];
struct node{
    int u,v,next;
}ed[1600];
void add(int u,int v){
    ed[++cnt]=(node){u,v,tail[u]};
    tail[u]=cnt;
}
void dfs(int now,int pre){
    son[now]=1;
    int s=0,maxx=0;
    for(int i=tail[now];i;i=ed[i].next){
        int to=ed[i].v;
        if(to==pre)continue;
        dfs(to,now);
        s++;
        maxx=max(maxx,son[to]);
        son[now]+=son[to];
    }
    int leave=0;
    for(int i=tail[now];i;i=ed[i].next){
        int to=ed[i].v;
        if(to==pre)continue;
        if(son[to]==1)leave++;
    }
    if(son[now]==1)return ;
    if(son[now]==s+1){
        ans+=son[now]+1;
    }else{
        ans+=maxx+1+leave;
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);   
    t=read();
    while(t--){
        n=read(),m=read();
        ans=0;cnt=0;
        memset(tail,0,sizeof(tail));
        memset(son,0,sizeof(son));
        for(int i=2;i<=n;i++){
            x=read();
            add(x,i);
            add(i,x);
        }
        dfs(1,0);
        cout<<ans<<endl;
    }
    return 0;
}