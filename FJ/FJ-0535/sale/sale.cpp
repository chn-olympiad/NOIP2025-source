#include<bits/stdc++.h>
#define int long long
using namespace std;
long long o,t,n,m,a[1000000],cnt,ans,cnt1,c[1000000],d[1000000];
const long long mod=998244353;
bool flaga;
struct node
{
	long long h,w;
}p[1000000],q[1000000];
bool cmp(node n1,node n2)
{
	if(((n1.h*2)/n1.w)!=((n2.h*2)/n2.w))
	{
		return ((n1.h*2)/n1.w)>((n2.h*2)/n2.w);
	}
	return n1.h>n2.h;
}
void dfs(int x)
{
	if(x==n+1)
	{
		cnt++;
		cnt1=0;
		for(int i=1;i<=n;i++)
		{
			q[i]=p[i];
			if(p[i].w==1)
			{
				cnt1++;
				c[cnt1]=p[i].h;
			}
			else
			{
				d[i-cnt1]=p[i].h;
			}
		}
		sort(c+1,c+1+cnt1);
		sort(d+1,d+1+n-cnt1);
		sort(q+1,q+1+n,cmp);
		long long s=m,lyx=0;
		for(int i=1;i<=n;i++)
		{
			if(s<q[i].w)
			{
				continue;
			}
			s-=q[i].w;
			lyx+=q[i].h;
		}
		long long f1=cnt1,f2=n-cnt1,zc=m;
		long long sum=0;
		if(zc%2==1&&cnt1>0)
		{
			sum+=c[cnt1];
			zc--;
			f1--;
		}
		while(zc>1&&(f1>0||f2>0))
		{
			if(f1<1)
			{
				sum+=d[f2];
				f2--;
				zc-=2;
				continue;
			}
			if(f2<1)
			{
				sum+=(c[f1]+c[f1-1]);
				f1-=2;
				zc-=2;
				continue;
			}
			if(c[f1]+c[f1-1]>=d[f2])
			{
				sum+=(c[f1]+c[f1-1]);
				f1-=2;
				zc-=2;
			}
			else
			{
				sum+=d[f2];
				f2--;
				zc-=2;
			}
		}
		if(lyx==sum)
		{
			ans++;
		}
		return;
	}
	p[x].w=1;
	dfs(x+1);
	p[x].w=2;
	dfs(x+1);
	return;
}
void bl()
{
	for(int i=1;i<=n;i++)
	{
		p[i].h=a[i];
	}
	dfs(1);
	cout<<ans%mod;
	return;
}
int qpow(int a,int x)
{
	if(x==0)
	{
		return 1;
	}
	if(x==1)
	{
		return a;
	}
	int res=(qpow(a,x/2)+mod)%mod;
	return (((res*res)%mod)*qpow(a,x%2)+mod)%mod;
/*	int res=1;
	for(int i=1;i<=x;i++)
	{
		res*=a;
		res%=mod;
	}
	return res;*/
}
void solvea()
{
	cout<<qpow(2,n);
	return;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	//cout<<qpow(2,42)<<"\n";
	cin>>o>>t;
	while(t--)
	{
		cnt=0;
		ans=0;
		flaga=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1])
			{
				flaga=0;	
			}
		}
		if(flaga||(m==(2*n-1))||(m==(2*n-2)))
		{
			solvea();
		}
		else
		{
			bl();
		}
		cout<<"\n";
	}
	return 0;
}
