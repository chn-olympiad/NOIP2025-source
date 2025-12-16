#include <bits/stdc++.h>
#define fo(i,a,b) for(int i=(a);i<=(b);++i)
#define Fo(i,a,b) for(int i=(a);i>=(b);--i)
using namespace std;
template<class T>inline void read(T &x)
{
 x=0;int f=1,c=getchar();while(c<'0'||c>'9')f^=(c=='-'),c=getchar();
 while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+(c^48),c=getchar();}x=f?x:-x;
}
template<class T>inline void wr(T x)
{
 if(x<0){putchar('-'),x=-x;}static int buf[20],top=0;while(x){buf[++top]=x%10,x/=10;}
 if(!top){buf[++top]=0;}while(top){putchar(buf[top--]^'0');}
}
template<class T,class ...A>inline void read(T &x,A &...a){read(x),read(a...);}
namespace my_namespace
{
 const int N=8005;
 int n,m,siz[N],fa[N];
 vector<int>G[N],leaf,cs;
 inline void dfs(int u)
 {
  siz[u]=1;
  for(int v:G[u])dfs(v),siz[u]+=siz[v];
 }
 int dp[N][N],f[N];
 inline void DP(int u)
 {
  siz[u]=1;
  if(!G[u].size()){dp[u][0]=1;return;}
  for(int v:G[u])
  {
   DP(v);
   Fo(i,n,1)
   {
    fo(j,1,n)dp[u][i]=max(dp[u][i],dp[u][i-j]+dp[v][j]);
   }
   siz[u]+=siz[v];
  }
  dp[u][siz[u]-1]+=siz[u];
 }
 int a[N],ans,res;
 set<int> st[N];
 inline void bfcheck(int u)
 {
  st[u].clear();
  st[u].insert(a[u]);
  for(int v:G[u])
  {
   bfcheck(v);
   for(int x:st[v])st[u].insert(x);
  }
  int mex=0;
  auto it=st[u].begin();
  while(true)
  {
   if(it==st[u].end())break;
   if((*it)==mex)++it,++mex;
   else break;
  }
  res+=mex;
 }
 inline void bf(int i)
 {
  if(i==n+1)
  {
   fo(i,1,n)st[i].clear();
   res=0;bfcheck(1);ans=max(ans,res);
   return;
  }
  fo(j,0,n-1)a[i]=j,bf(i+1),a[i]=0;
 }
 inline void solve()
 {
  read(n,m);
  fo(i,2,n){read(fa[i]);G[fa[i]].push_back(i);}
  if(m==1){wr(n);return;}
  if(n<=7)
  {
   ans=0,bf(1),wr(ans),putchar(10);
   fo(i,1,n)G[i].clear();
   return;
  }
  memset(dp,0,sizeof(dp));
  memset(f,0,sizeof(f));
  dfs(1);DP(1);ans=0;
  fo(i,0,n)ans=max(ans,dp[1][i]);
  wr(ans),putchar(10);
  fo(i,1,n)G[i].clear();
 }
 inline void mian()
 {
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  int T;read(T);
  while(T--)solve();
 }
}
int main()
{
 my_namespace::mian();
 return 0;
}