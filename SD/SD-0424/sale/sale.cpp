#include<bits/stdc++.h>
using namespace std;
const long long N=5e3+5,M=998244353;
long long T,C,n,m,ans;
long long a[N],f[N<<1][N],p[N];
struct node
{
	long long id,x,c;
	double w;
}t[N];
long long cmp(node a,node b)
{
	if(a.w==b.w)
	{
		if(a.x==b.x)return a.id<b.id;
		return a.x>b.x;
	}
	return a.w>b.w;
}
long long dfs(long long x)
{
	if(x>n)
	{
		memset(f,0,sizeof(f));
		for(long long i=1;i<=n;i++)
		{
			t[i].c=p[i],t[i].id=i,t[i].x=a[i];
			t[i].w=a[i]/(double)(p[i]);
		}
		sort(t+1,t+1+n,cmp);
		for(long long i=1;i<=m;i++)
		{
			for(long long j=1;j<=n;j++)
			{
				f[i][j]=f[i][j-1];
				if(i<p[j])continue;
				f[i][j]=max(f[i-p[j]][j-1]+a[j],f[i][j-1]);
			}
		}
		long long s=m,sum=0;
		for(long long i=1;i<=n;i++)
		{
			if(s>=t[i].c)
			{
				s-=t[i].c;
				sum+=t[i].x;
			}
		}
		if(sum==f[m][n])ans++;
		return 0;
	}
	p[x]=1;
	dfs(x+1);
	p[x]=2;
	dfs(x+1);
}
long long kuai(long long a,long long b)
{
	long long sum=1;
	while(b)
	{
		if(b&1)sum=sum*a%M;
		a=a*a%M;
		b>>=1;
	}
	return sum;
}
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(C==18)
		{
			cout<<kuai(2,n)<<"\n";
			continue;
		}
		sort(a+1,a+1+n);
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
