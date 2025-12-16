#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int c,T;
int n,m,dp[5010],ans;
struct node{
	long long a,id,sale;
}edge[5010];
bool cmp(node x,node y)
{
	if(2*x.a/x.sale!=2*y.a/y.sale) return 2*x.a/x.sale>2*y.a/y.sale;
	else if(x.a!=y.a) return x.a>y.a;
	return x.id<y.id;
}
void solve()
{
	ans=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>edge[i].a;
		edge[i].id=i;
		edge[i].sale=1;
	}
	sort(edge+1,edge+1+n,cmp);
	if(m==2)
	{
		for(int i=1;i<=n-1;i++)
		{
			ans*=2;
			ans%=mod;
		}
		for(int i=1;i<=n;i++)
		{
			ans*=2;
			ans%=mod;
		}
		cout<<ans<<'\n';
	}
	else
	{
		for(int i=1;i<=n;i++)
		{
			ans*=2;
			ans%=mod;
		}
		cout<<ans<<'\n';
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
}
