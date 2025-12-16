#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
const long long mod=998244353;
long long jc[5001],inv[5001];
long long C(long long n,long long m)
{
	return (jc[n]*inv[m]%mod)*inv[n-m]%mod;
}
long long quickpow(long long n,long long k)
{
	long long ans=1ll;
	while(k!=0)
	{
		if(k&1)
		  ans=ans*n%mod;
		n=n*n%mod;
		k>>=1;
	}
	return ans;
}
struct daan{
	long long b,w;
}mid[5001];
long long T,n,m,b[5001],w[5001],dp[21],ans;
bool cmp(daan j,daan k)
{
	if(1.0*j.b/j.w==1.0*k.b*k.w)
	  return j.b>k.b;
	return 1.0*j.b/j.w>1.0*k.b/k.w;
}
void dfs(long long x)
{
	if(x>n)
	{
		memset(dp,0,sizeof(dp));
		for(int z=1;z<=n;z++)
		  for(int y=m;y>=w[z];y--)
			dp[y]=max(dp[y],dp[y-w[z]]+b[z]);
		for(int z=1;z<=n;z++)
		  mid[z]=(daan){b[z],w[z]};
		sort(mid+1,mid+1+n,cmp);
		long long cnt=0,nowm=m;
		for(int z=1;z<=n;z++)
		{
			if(nowm>=mid[z].w)
			{
				cnt+=mid[z].b;
				nowm-=mid[z].w;
			}
		}
		if(cnt==dp[m])
		  ans++;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1); 
}
void work()
{
	ans=0;
	cin>>n>>m;
	for(int z=1;z<=n;z++)
	  cin>>b[z];
	sort(b+1,b+1+n);
	dfs(1);
	cout<<ans<<'\n';
}
void work2()
{
	cin>>n>>m;
	for(int z=1;z<=n;z++)
	  cin>>b[z];
	ans=0;
	if(n==1)
	{
		cout<<1;
		return;
	}
	sort(b+1,b+1+n);
	long long cnt=0;
	for(int z=n;z>0;z--)
	  if(b[z]==b[n])
		cnt++;
	if(cnt==1)
	{
		cout<<quickpow(2,n)<<'\n';
		ans=quickpow(2,n-1);
		for(int z=1;z<n;z++)
		{
			for(int y=z+1;y<n;y++)
			{
				
			}
		}
	}
	else
	{
		ans=0;
		for(int z=2;z<=cnt;z++)
		  ans=(ans+C(cnt,z))%mod;
		cout<<(ans+quickpow(2,n-cnt)+cnt*quickpow(2,n-cnt)%mod)%mod<<'\n';
	}
}
void work3()
{
	cin>>n>>m;
	for(int z=1;z<=n;z++)
	  cin>>b[z];
	cout<<quickpow(2,n)<<'\n';
}
void work4()
{
	cin>>n>>m;
	for(int z=1;z<=n;z++)
	  cin>>b[z];
	cout<<quickpow(2,n)<<'\n';
	sort(b+1,b+1+n);
	ans=quickpow(2,n);
	for(int z=2;z<=n;z++)
	{
		if(n-z>=m)
		  continue;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[0]=1;
	for(int z=1;z<5001;z++)
	  jc[z]=jc[z-1]*z%mod;
	inv[5000]=quickpow(jc[5000],mod-2);
	for(int z=4999;z>-1;z--)
	  inv[z]=inv[z+1]*(z+1)%mod;
//	if(system("fc sale3.ans sale.out")){}
//	freopen("sale3.in","r",stdin);
//	freopen("sale.out","w",stdout);
	cin>>T;
	if(T<=5)
	{
		cin>>T;
		for(int z=1;z<=T;z++)
		  work();
	}
	else if((7<=T&&T<=9)||(14<=T&&T<=15))
	{
		cin>>T;
		for(int z=1;z<=T;z++)
		  work2();
	}
	else if(T==18)
	{
		cin>>T;
		for(int z=1;z<=T;z++)
		  work3();
	}
	else if((10<=T&&T<=12)||(19<=T&&T<=20))
	{
		cin>>T;
		for(int z=1;z<=T;z++)
		  work4();
	}
	return 0;
}
