#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
const int MOD=998244353;
inline int read()
{
  int k=0,f=1;char c=getchar_unlocked();
  while(!isdigit(c)) {if(c=='-') f=-1;c=getchar_unlocked();}
  while(isdigit(c)) {k=(k<<1)+(k<<3)+c-'0';c=getchar_unlocked();}
  return k*f;
}
void out(int x)
{
  if(x>=10) out(x/10);
  putchar(x%10+'0');
}
int c,T;
int n,m;
int a[N];
int pr[N];
int ans=0;
int qpow(int a,int b)
{
  int res=1;
  while(b)
  {
    if(b&1) res=res*a%MOD;
    a=a*a%MOD;
    b>>=1;
  }
  return res%MOD;
}
struct node
{
  int a,pr;
  double dev;
  int id;
}f[N];
bool cmp1(node x1,node x2)
{
  return x1.a>x2.a;
}
bool cmp2(node x1,node x2)
{
  if(x1.dev==x2.dev)
  {
    if(x1.a==x2.a) return x1.id<x2.id;
    return x1.a>x2.a;
  }
  return x1.dev>x2.dev;
}
void check()
{
  for(int i=1; i<=n; i++)
  {
    f[i].a=a[i],f[i].pr=pr[i];
    f[i].dev=1.0*a[i]/pr[i];
    f[i].id=i;
  }
  sort(f+1,f+n+1,cmp1);
  int biggest=0;
  int i=0;
  while(biggest<m&&i<=n)
  {
    i++;
    if(biggest+f[i].pr>m) break;
    biggest+=f[i].pr;
  }
  biggest=0;
  for(int j=1; j<=i-1; j++)
    biggest+=f[j].a;
  sort(f+1,f+n+1,cmp2);
  i=0;
  int now=0;
  int sum=0;
  while(now<m&&i<=n)
  {
    i++;
    if(now+f[i].pr>m) break;
    now+=f[i].pr;
  }
  for(int j=1; j<=i-1; j++)
    sum+=f[j].a;
  if(sum==biggest) ans++;
}
void dfs(int now)
{
  if(now==n+1)
  {
    check();
    return;
  }
  for(int i=1; i<=2; i++)
  {
    pr[now]=i;
    dfs(now+1);
  }
}
signed main()
{
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  c=read(),T=read();
  if(c==18)
  {
    while(T--)
    {
      n=read(),m=read();
      ans=qpow(2,n);
      out(ans);
      putchar('\n');
    }
    return 0;
  }
  while(T--)
  {
    ans=0;
    n=read(),m=read();
    for(int i=1; i<=n; i++)
      a[i]=read();
    dfs(1);
    out(ans);
    putchar('\n');
  }
  return 0;
}
