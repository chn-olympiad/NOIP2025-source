#include<bits/stdc++.h>
#define ull unsigned long long
#define ls p<<1
#define rs p<<1|1
using namespace std;
const int N=50010;
inline int read()
{
  int k=0,f=1;char c=getchar_unlocked();
  while(!isdigit(c)) {if(c=='-') f=-1;c=getchar_unlocked();}
  while(isdigit(c)) {k=(k<<1)+(k<<3)+c-'0';c=getchar_unlocked();}
  return k*f;
}
void out(ull x)
{
  if(x>=10) out(x/10);
  putchar(x%10+'0');
}
int n,m;
int ans=0;
int a[N],s[N];
int t[N<<2];
void build(int p,int l,int r)
{
  if(l==r)
  {
    t[p]=a[l];
    return;
  }
  int mid=l+r>>1;
  build(ls,l,mid);
  build(rs,mid+1,r);
  t[p]=t[ls]+t[rs];
}
int query(int p,int l,int r,int x,int y)
{
  if(x<=l&&r<=y)
  {
    return t[p];
  }
  int mid=l+r>>1;
  int res=0;
  if(x<=mid) res+=query(ls,l,mid,x,y);
  if(y>mid) res+=query(rs,mid+1,r,x,y);
  return res;
}
int main()
{
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  n=read();
  s[0]=0;
  for(int i=1; i<=n; i++)
    a[i]=read(),s[i]=s[i-1]+a[i];
  build(1,1,n);
  m=read();
  for(int i=1; i<=m; i++)
  {
    int L,R;
    L=read(),R=read();
    ans=0;
    for(int j=1; j<=n; j++)
    {
      int res=-INT_MAX;
      for(int len=L; len<=R; len++)
        for(int r=j; r-len+1<=j&&r<=n; r++)
        {
          int l=r-len+1;
          if(l<1) continue;
          res=max(res,query(1,1,n,l,r));
        }
      ans=ans^(res*j);
    }
    out(ans);
    putchar('\n');
  }

  return 0;
}
