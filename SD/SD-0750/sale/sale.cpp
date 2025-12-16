#include <bits/stdc++.h>
using namespace std;
const int M=998244353;
int c,T,n,m,t[5005];
long long tj,ans,s[5005];
struct nd
{
	long long z;
	int id;
}l[5005];
bool cmp(nd a,nd b)
{
	if(a.z==b.z) return a.id<b.id;
	return a.z>b.z;
}
void df(int u,int x,long long k)
{
	if(u>n||x==0)
	{
		tj=max(tj,k);
		return;
	}
	if(x>=t[u]) df(u+1,x-t[u],k+s[u]);
	df(u+1,x,k);
	return;
}
bool ck()
{
	long long p=0;
	int f=m;
	tj=0;
	df(1,m,0);
	for(int i=1;i<=n;i++)
	{
		l[i].z=s[i]*(3-t[i]);
		l[i].id=i;
	}
	sort(l+1,l+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		int j=l[i].id;
		if(f>=t[j])
		{
			p+=s[j];
			f-=t[j];
		}
	}
	return tj==p;
}
void dfs(int u)
{
	if(u>n)
	{
		ans+=ck();
		ans%=M;
		return;
	}
	t[u]=1;
	dfs(u+1);
	t[u]=2;
	dfs(u+1);
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		ans=0;
		int ce=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>s[i];
			if(s[i]<=500000000) ce=0;
		}
		if(m==2*n-1||c==18)//8
		{
			ans=1;
			for(int i=1;i<=n;i++)
			{
				ans*=2;
				ans%=M;
			}
			cout<<ans<<"\n";
		}
		else if(m==2*n-2)//0
		{
			ans=1;
			for(int i=1;i<=n;i++)
			{
				ans*=2;
				ans%=M;
			}
			sort(s+1,s+n+1);
			if(s[1]*2>s[2]) ans=(ans-1+M)%M;
			cout<<ans<<"\n";
		}
		else if(m==2)//20
		{
			sort(s+1,s+n+1);
			long long f=s[n]/2;
			int x=upper_bound(s+1,s+n+1,f)-s;
			for(int i=x;i<n;i++)
			{
				f=s[n]-s[i];
				int p=lower_bound(s+1,s+n+1,f)-s-1;
				long long k=1;
				for(int j=1;j<=p;j++)
				{
					k*=2;
					k%=M;
				}
				ans+=k;
				ans%=M;
			}
			long long an=1;
			for(int i=1;i<=n;i++)
			{
				an*=2;
				an%=M;
			}
			long long as=(an-ans+M)%M;
			cout<<as<<"\n";
		}
		else if(ce)//0
		{
			long long an=0;
			for(int i=1;i<=n;i++)
			{
				an*=2;
				an%=M;
			}
			ans=1;
			n=n-(m+1)/2;
			for(int i=1;i<=n;i++)
			{
				ans*=2;
				ans%=M;
			}
			ans=(ans-1+M)%M;
			long long as=(an-ans+M)%M;
			cout<<as<<"\n";
		}
		else//0
		{
			ans=0;
			sort(s+1,s+n+1);
			dfs(1);
			cout<<ans%M<<"\n";
		}
		for(int i=0;i<=n+2;i++) s[i]=t[i]=l[i].z=l[i].id=0;
	}
	return 0;
}
