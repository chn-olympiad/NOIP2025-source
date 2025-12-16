#include<iostream>
#include<cstdio>
#include<cmath>
#include<string>
#include<algorithm>
#include<map>
#include<queue>
#include<cstdlib>
#include<ctime>
#define int long long
const int N=14514;
const int mod=998244353;
using namespace std;
char ch;
int re()
{
	ch=getchar();
	int fgh=1,dfg=0;
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') fgh=-1;
		
	ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
		dfg=(dfg<<1)+(dfg<<3)+ch-'0';
		
	ch=getchar();
		}
		return dfg*fgh;
}
int C,T,n,m,b[N],p,cf[40],jc[N]={1},sum,W;
struct ca
{
	int v,w,xh;
}a[N];
bool gz(ca xx1,ca xx2){if(xx1.v!=xx2.v) return xx1.v>xx2.v; else if(xx1.w!=xx2.w) return xx1.w>xx2.w; else return xx1.xh<xx2.xh;}
int ksm(int ds,int zs)
{
	if(!zs||!ds) return 1;
	cf[0]=ds;
	int mi=1;
	for(int i=1;i<=35;i++) cf[i]=(cf[i-1]*cf[i-1])%mod;
	for(int i=0;zs;i++)
	{
	  if(zs%2) mi=(mi*cf[i])%mod;
	  zs/=2; 	
	}
	return mi;
}
int cho(int ds,int zs)
{
	return (jc[ds]*ksm(jc[ds-zs],mod-2)%mod)*ksm(jc[zs],mod-2)%mod;
}
int pl(int ds,int zs)
{
	return cho(ds,zs)*jc[zs]%mod;
	}
signed main()
{
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
   C=re();
   T=re();
   for(int i=1;i<=N;i++) jc[i]=(jc[i-1]*i)%mod;
  // cout<<cho(8,3);
   while(T--)
   {
	  n=re();
	  m=re();
	  for(int i=1;i<=n;i++)
	  {
		  b[i]=a[i*2].v=re();
		  a[i*2-1].v=a[i*2].v*2;
		  a[i*2-1].w=1;
		  a[i*2].w=2;
		  a[i*2].xh=a[i*2-1].xh=i;
	  } 
	  sort(b+1,b+n+1);
	  n*=2;
	  sort(a+1,a+n+1,gz);
	  p=1;
	  for(int i=2;i<=n;i++) if(a[i].w*a[i].v!=a[i-1].w*a[i-1].v) p=0;
	  if(p) {printf("%lld\n",ksm(2,n)); continue;}
	  p=1;
	  if(m==n-1) {printf("%lld\n",ksm(2,n)); continue;}
	  if(m==n-2)
	  {
		  sum=0;
		  n/=2;
		  if(n>1&&b[1]*2>b[2]&&b[1]!=b[2]) sum=1;
		  //cout<<b[1]<<endl;
		  printf("%lld\n",ksm(2,n)-sum);
		  //cout<<ksm(2,n)<<endl;
		  //cout<<endl;
		  continue;
	  }
	  if(m==2) {printf("%lld\n",(ksm(2,n)+mod-n*(n-1)/2)%mod);}
	  for(int i=1;i<=n/2;i++) if(a[i].w==2) p=0;
	  if(p)
	  {
		  n/=2;
		  sum=0;
		  for(int i=1;i<n;i++)
		    for(int j=i+1;j<=n;j++)
		      if(b[i]!=b[j])
		      {
				  for(int k=m-1;k>0;k-=2)
				    if(n-i>=k&&(m-1-k)/2<=n-j&&j-i>=k-1-(n-j-(m-1-k)/2))
				      sum=(sum+cho(n-j,(m-1-k)/2)*cho(j-i,k-1-(n-j-(m-1-k)/2))%mod)%mod;
			  }
	     printf("%lld\n",(ksm(2,n)+mod-sum)%mod);
	  }
   }
   return 0;
}
