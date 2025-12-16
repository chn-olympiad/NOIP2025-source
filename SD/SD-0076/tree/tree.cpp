#include<cstdio>
#include<iostream>
#include<cstring>
#include<algorithm>
#include<cmath>
#include<set>
using namespace std;
template<typename T>inline void read(T&x){
  x=0;bool f=0;char c=getchar();
  while(c<'0'||c>'9'){if(c=='-')f=1;c=getchar();}
  while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
  if(f)x=~x+1;
}
const int N=20;
int head[N],to[N],cnt,nxt[N];
void add(int u,int v){
  nxt[++cnt]=head[u];
  to[cnt]=v,head[u]=cnt;
}
int n,m,fa[N];
int a[N],res,sum;
set<int>s[N];
void upd(int u){
  s[u].clear();
  s[u].insert(a[u]);
  for(int i=head[u];i;i=nxt[i]){
    int v=to[i];
    upd(v);
    for(int x:s[v])s[u].insert(x);
  }
  for(int x=0;x<=n;++x){
    if(s[u].find(x)==s[u].end()){
      sum+=x;
      break;
    }
  }
}
void getres(){
  sum=0;
  upd(1);
  res=max(res,sum);
}
void dfs(int i){
  if(i>n){getres();return;}
  for(int x=0;x<n;++x){
    a[i]=x;
    dfs(i+1);
  }
}
void solve(){
  read(n);read(m);
  cnt=0;for(int i=1;i<=n;++i)head[i]=0;
  for(int i=2;i<=n;++i){
    read(fa[i]);
    add(fa[i],i);
  }
  res=0;
  dfs(1);
  printf("%d\n",res);
}
int main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  int T;read(T);
  while(T--)solve();
  return 0;
}
