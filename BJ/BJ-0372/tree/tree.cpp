//Final round.no good
#include<bits/stdc++.h>
using namespace std;
const int N=8003;
inline int read(){
    int x=0,w=1;
    char ch=getchar();
    for(;ch<'0'||'9'<ch;ch=getchar())if(ch=='-')w=-1;
    for(;'0'<=ch&&ch<='9';ch=getchar())x=10*x+ch-'0';
    return x*w;
}
struct edge{int to,nxt;}e[N];
int n,m,tot,fa[N],head[N],siz[N],dep[N],ans;
void add(int u,int v){e[++tot].to=v,e[tot].nxt=head[u],head[u]=tot;}
void DFS(int u){
    siz[u]=1;int mx=0;
    for(int i=head[u],v;i;i=e[i].nxt)
        dep[v]=dep[u]+1,DFS(v=e[i].to),siz[u]+=siz[v],mx=max(mx,siz[v]);
    if(u==1)ans=mx+1+1;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while(T--){
        n=read(),m=read(),tot=0,memset(head,0,sizeof head);
        for(int i=2;i<=n;++i)fa[i]=read(),add(fa[i],i);
        printf("%d\n",ans+siz[1]+1);
    }return 0;
}
