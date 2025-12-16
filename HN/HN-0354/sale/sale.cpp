#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
const int M=998244353;
int C,t,n,m,c[N],ans,dp[N];
struct node{int val,id;}a[N];
bool cmp(node a,node b)
{
	if(a.val*c[b.id]!=b.val*c[a.id])return a.val*c[b.id]>b.val*c[a.id];
	else return a.val>b.val;
}
bool check()
{
	sort(a+1,a+n+1,cmp);
	int op=m,cnt=0;
	for(int i=1;i<=m;i++)dp[i]=0;
	for(int i=1;i<=n;i++)if(op>=c[a[i].id])op-=c[a[i].id],cnt+=a[i].val;
	for(int i=1;i<=n;i++)for(int j=m;j>=c[a[i].id];j--)dp[j]=max(dp[j],dp[j-c[a[i].id]]+a[i].val);
	return dp[m]==cnt;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i].val,a[i].id=i;
		if(m==2*n-1)
		{
			int sum=1;
			for(int i=1;i<=n;i++)sum=sum*2%M;
			cout<<sum<<"\n";
			continue;
		}
		bool flag=1;
		for(int i=1;i<=n;i++)flag&=(a[i].val==a[1].val);
		if(flag)
		{
			int sum=1;
			for(int i=1;i<=n;i++)sum=sum*2%M;
			cout<<sum<<"\n";
			continue;
		}
		for(int i=0;i<(1<<n);i++)
		{
			for(int j=1;j<=n;j++)
			{
				if((i>>(j-1))&1)c[j]=2;
				else c[j]=1;
			}
			if(check())ans++;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
