#include<bits/stdc++.h>
using namespace std;
#define ll long long
void read(int &x){
  x=0;
  int f=1;
  char ch;
  do{
    ch=getchar();
    if(ch=='-') f=-1;
  }while(ch<'0'||ch>'9');
  do{
    x=x*10+ch-'0';
    ch=getchar();
  }while(ch>='0'&&ch<='9');
  ch*=f;
}
int sta[20],statop;
void write(int x){
  ll y=x;
  if(!y){puts("0");return;}
  if(y<0){putchar('-');y=-y;}
  for(;y;y/=10) sta[++statop]=y%10;
  for(;statop;) putchar('0'+sta[statop--]);
  putchar('\n');
}
const int N=8005,M=805;
int t;
int n,m;
int head[N],nxt[N],to[N],cnt;
void addedge(int u,int v){
  nxt[++cnt]=head[u];
  head[u]=cnt;
  to[cnt]=v;
}
int fa[N],dep[N],sz[N];
void dfs(int u){
  dep[u]=dep[fa[u]]+1;
  sz[u]=1;
  for(int i=head[u];i;i=nxt[i]){
    int v=to[i];
    dfs(v);
    sz[u]+=sz[v];
  }
}
int id[N];
bool cmp(int i,int j){return dep[i]>dep[j];}
int f[N],g[N],mex[N];
int main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  read(t);
  while(t--){
    read(n);read(m);
    for(int i=2;i<=n;i++){
      read(fa[i]);
      addedge(fa[i],i);
    }
    dfs(1);
    for(int i=1;i<=n;i++) id[i]=i;
    sort(id+1,id+n+1,cmp);
    for(int i=1;i<=n;i++){
      int u=id[i];
      f[u]=0;mex[u]=1,g[u]=0;
      for(int j=head[u];j;j=nxt[j]){
        int v=to[j];
        if(dep[u]*sz[v]<=g[v]){
          f[u]=max(f[u],mex[v]);
          g[u]+=g[v];
        }
      }
      int val=0;
      for(int j=head[u];j;j=nxt[j]){
        int v=to[j];
        if(dep[u]*sz[v]>g[v]){
          f[u]+=sz[v];
          val=max(val,g[v]);
        }
      }
      mex[u]=f[u]+1;
      g[u]+=mex[u]+val;
    }
    write(g[1]);
    for(int i=1;i<=n;i++) head[i]=0;
    cnt=0;
  }
  return 0;
}
