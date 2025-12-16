#include<bits/stdc++.h>
using namespace std;
#define int long long
const int p=998244353;
const int N=5e3+5;
int C,T,n,m,a[N];
int dp[30];
struct node
{int v,w;}g[30];
bool cmp(node a,node b)
{
	if(a.v*b.w!=b.v*a.w)
		return a.v*b.w>b.v*a.w;
	return a.v>b.w;
}
int ans;
int qpow(int a,int x)
{
	int s=1;
	for(;x;x>>=1,a=a*a%p)
		if(x&1)s=s*a%p;
	return s;
}
bool spA()
{
	for(int i=1;i<n;i++)
		if(a[i]!=a[i+1])
			return 0;
	return 1;
}
bool spB()
{
	const int Bv=5e8;
	for(int i=1;i<=n;i++)
		if(a[i]<=Bv)return 0;
	return 1;
}
int fac[N]={1};
int C_(int m,int n)
{return (fac[n]*qpow(fac[m],p-2)%p*qpow(fac[n-m],p-2)%p)%p;}
signed main()
{//数据点分治
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=1;i<N;i++)
		fac[i]=(fac[i-1]*i)%p;
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+1+n);
		if(m==2)
		{
			ans=0;
			for(int i=1,x;i<n;i++)
				if(2*a[i]>a[n])
				{
					x=lower_bound(a+1,a+1+n,a[n]-a[i])-a-1;
					ans+=qpow(2,x);ans%=p;
				}
			cout<<(qpow(2,n)-ans+p)%p<<'\n';
			continue;//5task 20pts
		}
		if(m==2*n-1)//能买所有 
		{
			cout<<qpow(2,n)<<'\n';
			continue;//1task 4pts
		}
		if(m==2*n-2)//全为二费不要紧 仅一个一费需特判 
		{
			cout<<(qpow(2,n)-(2*a[1]>a[2]&&a[1]!=a[2])+p)%p<<'\n';
			continue;//1task 4pts
		}
		if(spA())//原价相同 
		{
			cout<<qpow(2,n)<<'\n';
			continue;//1task 4pts
		}
		if(n<=10)//暴力判 
		{
			ans=0;
			for(int k=0;k<(1<<n);k++)
			{
				int use=m;
				for(int i=1;i<=n;i++)
					g[i].w=1+((k&(1<<(i-1)))>0),
					g[i].v=a[i];
				sort(g+1,g+1+n,cmp);
				memset(dp,0,sizeof(dp));
				for(int i=1;i<=n;i++)
					for(int j=m;j>=g[i].w;j--)
						dp[j]=max(dp[j],dp[j-g[i].w]+g[i].v);
				int sum=0;
				for(int i=1;i<=n;i++)
					if(use>=g[i].w)
						sum+=g[i].v,
						use-=g[i].w;
				ans+=(dp[m]==sum);
			}
			cout<<ans<<'\n';
			continue;//5task 20pts
		}
		if(spB())//#5 #9 minai>maxai/2 
		{
			ans=0;
			for(int i=1;i<=n;i++)//两费数量 
			{
				if(i%2==m%2)
				{
					ans+=C_(i,n);ans%=p;
					continue;
				}
				if(n-i>m)//一费很多
				{
					ans+=C_(i,n);ans%=p;
					continue;
				}
				if(m>=2*i&&(m-(n-i))%2==0)//是二的倍数 
				{
					ans+=C_(i,n);ans%=p;
					continue;
				}
			}
			cout<<ans<<'\n';
			continue;//没调出来 
		}
	}
	return 0;
}
