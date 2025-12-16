#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=998244353;
int cs,t,n,m,a[N],og[N],ans;
int zt[N];
pair<int,int> b[N];
void dfs(int k)
{
	if(k>n)
	{
		for(int i=1;i<=n;i++)
		{
			if(zt[i]) b[i].first=a[i]/2;
			else b[i].first=a[i];
			b[i].second=i;
		}
		sort(b+1,b+n+1);
		for(int i=n,dq=0;i>=1;i--) 
		{
			if(og[b[i].second]+zt[b[i].second]+1<=m&&dq+zt[b[i].second]+1>m) return;
			dq+=zt[b[i].second]+1;
		}
//		for(int i=1;i<=n;i++) cout<<zt[i]+1<<' ';
//		cout<<endl;
		ans++;
		return;
	}
	zt[k]=1,dfs(k+1);
	zt[k]=0,dfs(k+1);
}
int qpow(int ai,int bi)
{
	int s=1;
	while(bi)
	{
		if(bi&1) s=s*ai%mod;
		ai=ai*ai%mod;
		bi>>=1;
	}
	return s;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&cs,&t);
	while(t--)
	{
		ans=0;
		scanf("%lld%lld",&n,&m);
		int pd=1;
		for(int i=1;i<=n;i++) 
		{
			scanf("%lld",&a[i]),a[i]*=2,b[i].first=a[i],b[i].second=i;	
			if(a[i]!=a[i-1]&&i!=1) pd=0;
		}
		if(pd==1){printf("%lld\n",qpow(2,n));continue;}
		sort(b+1,b+n+1);
		for(int i=1;i<=n;i++) og[b[i].second]=n-i;//,cout<<b[i].second<<' '<<n-i<<endl;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
