#include<bits/stdc++.h>
using namespace std;
int n,m,a[114514];

const long long mod=998244353;
long long f[114514],g[114514],inv[114514];
inline long long C(int n,int m)
{
	return f[n]*g[m]%mod*g[n-m]%mod;
}
inline long long pw(long long x,long long k)
{
	long long ret=1;
	while(k)
	{
		if(k&1)ret=ret*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return ret;
}
long long sp()
{
	long long ret=pw(2,n);
	int cnt=0;
	for(int i=n;i>=1;i--)
	{
		if(a[i]!=a[n])break;
		cnt++;
	}
	for(int i=cnt;i<n;i++)if(((i^m)&1)&&2*n-i>m&&i<m)
	{
		ret=(ret-C(n,i-cnt)+mod)%mod;
	}
	return ret;
}

pair<int,int> b[114514],c[114514];
vector<int> v2,v1;

long long solve()
{
	v2.push_back(0),v1.push_back(0),v1.push_back(0);
	long long ret=0;
	int k=m;
	for(int i=0,j=0;(v2[i]||v1[j])&&k;)
	{
		if(k==1)
		{
			ret+=v1[j];
			break;
		}
		if(v1[j]+v1[j+1]>=v2[i])ret+=v1[j],k--,j++;
		else ret+=v2[i],k-=2,i++;
	}
	v2.pop_back(),v1.pop_back(),v1.pop_back();
	return ret;
}

long long R()
{
	memcpy(c,b,sizeof(pair<int,int>)*(n+2));
	sort(c+1,c+n+1,greater<pair<int,int> >());
	long long sum=0;
	int k=m;
	for(int i=1;i<=n;i++)
	{
		if(c[i].second>k)continue;
		else sum+=c[i].first/(3-c[i].second),k-=c[i].second;
	}
	return sum;
}

int ans;
void dfs(int x)
{
	if(x==n+1)
	{
		if(solve()==R())ans++;
		return;
	}
	b[x]={a[x],2};
	v2.push_back(a[x]);
	dfs(x+1);
	v2.pop_back();
	b[x]={a[x]*2,1};
	v1.push_back(a[x]);
	dfs(x+1);
	v1.pop_back();
}

int main()
{
	f[0]=f[1]=g[0]=g[1]=inv[1]=1;
	for(int i=2;i<=5000;i++)
	{
		f[i]=f[i-1]*i%mod;
		g[i]=g[i-1]*(inv[i]=inv[mod%i]*(mod-mod/i)%mod)%mod;
	}
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int ttt;scanf("%*d %d",&ttt);while(ttt--)
	{
		scanf("%d %d",&n,&m);
		bool fl=false;
		for(int i=1;i<=n;i++)scanf("%d",a+i),fl=fl||a[i]<=500000000;
		sort(a+1,a+n+1,greater<int>());
//		if(fl==false)
//		{
//			printf("%lld\n",sp());
//			continue;
//		}
		ans=0;
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
