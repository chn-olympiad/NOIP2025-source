#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e3+10;
const int MOD=998244353;
int c,T,n,m;
long long a[MAXN];
long long dfsans;
long long res[MAXN],id[MAXN];
long long f[MAXN];
long long quick_pow(long long a,long long b)
{
	if(b==0) return 1;
	if(b&1)
	{
		return quick_pow(a,b-1)*a%MOD;
	}else{
		long long t=quick_pow(a,b/2)%MOD;
		return t*t%MOD;
	}
}
bool cmp(int x,int y)
{
	return (double)a[x]/(double)res[x]>(double)a[y]/(double)res[y];
}
void dfs(int now)
{
	if(now>n)
	{
		long long tans=0,t=m;
		for(int i=0;i<=t;i++) f[i]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=t;j>=res[i];j--)
			{
				f[j]=max(f[j],f[j-res[i]]+a[i]);
				tans=max(tans,f[j]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			id[i]=i;
		}
		long long nowans=0;
		sort(id+1,id+n+1,cmp);
		for(int i=1;i<=n;i++)
		{
			if(t>=res[id[i]])
			{
				t-=res[id[i]];
				nowans+=a[id[i]];
			}
		}
		if(tans==nowans)
		{
			dfsans=(dfsans+1)%MOD;
		}
		return ;
	}
	res[now]=1;
	dfs(now+1);
	res[now]=2;
	dfs(now+1);
	return ;
}
bool other()
{
	long long sum=0;
	for(int i=1;i<=n;i++)
	{
		sum+=a[i];
	}
	long long tans=0;
	for(int i=1;i<=n;i++)
	{
		tans=max(tans,sum-a[i]);
	}
	for(int i=1;i<=n;i++)
	{
		id[i]=i;
	}
	long long nowans=0,t=m;
	sort(id+1,id+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(t>=res[id[i]])
		{
			t-=res[id[i]];
			nowans+=a[id[i]];
		}
	}
	if(tans==nowans) return false;
	else return true;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&T);
	while(T--)
	{
		bool flag=false;
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			res[i]=a[i]=0;
		}
		dfsans=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			if(a[i]!=a[i-1] && i!=1)
			{
				flag=true;
			}
		}
		if(n<=10)
		{
			dfs(1);
			printf("%lld\n",dfsans);
			continue;
		}
		if(!flag)
		{
			printf("%lld\n",quick_pow(2,n));
		}
		if(m==2*n-1)
		{
			for(int i=1;i<=n;i++)
			{
				res[i]=2;
			}
			long long out=quick_pow(2,n)-other();
			printf("%lld\n",out);
		}
		if(m==2*n-2)
		{
			long long out=quick_pow(2,n);
			for(int i=1;i<=n;i++) res[i]=2;
			for(int i=0;i<=n;i++)
			{
				res[i]=1;
				if(i-1>=0) res[i-1]=2;
				if(other()) out--;
			}
			printf("%lld\n",out);
		}
	}
	return 0;
}
