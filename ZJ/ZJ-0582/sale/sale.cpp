#include<bits/stdc++.h>
using namespace std;
const int slen=5e3+10,mod=998244353;
int n,m,a[slen],w[slen],ans,numx;
int f[slen];
struct info{
  double xjb;
  int bh;
}xj[slen],axj[slen];
int zuhe(int x,int y)
{
  int num=1;
  for(int i=0;i<x-y;i++)
  	num=(num*(x-i))%mod;
  for(int i=1;i<=x-y;i++)
    num=(num/i)%mod;
  return num;
}
bool cmp(info x,info y)
{
  if(x.xjb>y.xjb) return x.xjb>y.xjb;
  if(x.xjb==y.xjb) return a[x.bh]>a[y.bh];
  if(x.xjb==y.xjb&&a[x.bh]==a[y.bh]) return x.bh<y.bh;
}
int maxv()
{
  sort(xj+1,xj+n+1,cmp);
  long long int num=0,jg=0;
  for(int i=1;i<=n;i++)
  {
  	if(jg+w[xj[i].bh]<=m)
  	{
  	  num+=a[xj[i].bh];
  	  jg+=w[xj[i].bh];
	} 
  }
  return num;
}
void maxc(int jz,int shu,int jq)
{
  if(shu==n||jq==m)
  	numx=max(numx,jz);
  for(int i=1;i<=n;i++)
  {
  	if(f[i]==1) continue;
  	f[i]=1;
  	if(jq+w[xj[i].bh]<=m) maxc(jz+a[xj[i].bh],shu+1,jq+w[xj[i].bh]);
  	else maxc(jz,shu+1,jq);
  	f[i]=0;
  }
}
void dfs(int x)
{
  if(x==n+1)
  {
  	for(int i=1;i<=n;i++){xj[i].xjb=axj[i].xjb;xj[i].bh=axj[i].bh;}
  	memset(f,0,sizeof(f));
  	numx=0;
  	maxc(0,0,0);
  	if(maxv()==numx)
  	{
  	  ans=(ans+1)%mod;
	}  
  	return;
  }
  axj[x].bh=x;
  axj[x].xjb=a[x]/1.0;
  w[x]=1;
  dfs(x+1);
  w[x]=2;
  axj[x].xjb=a[x]/2.0;
  dfs(x+1);
}
int main()
{
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  int c,t;
  cin>>c>>t;
  for(int o=1;o<=t;o++)
  {
  	cin>>n>>m;
  	ans=0;
  	for(int i=1;i<=n;i++) w[i]=1;
  	for(int i=1;i<=n;i++) cin>>a[i];
  	bool f=0;
  	for(int i=1;i<n;i++)
  	  if(a[i]!=a[i+1]) f=1;
  	if(f==0)
  	{
  	  for(int i=0;i<=n-m;i++)
  	  	ans=(ans+zuhe(n,n-i))%mod;
	}
	if(f==0) {cout<<ans<<endl;continue;}
	dfs(1);
	cout<<ans<<endl;
  }
  return 0;
}