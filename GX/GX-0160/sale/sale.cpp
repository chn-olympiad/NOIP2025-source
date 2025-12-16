#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
int c,T,n,m,a[5005],w[5005];
pair<double,int> p[5005];
pair<int,int> ans;
bool cmp(pair<double,int> x,pair<double,int> y)
{
	if(x.first!=y.first)
		return x.first>y.first;
	if(a[x.second]!=a[y.second])
		return a[x.second]>a[y.second];
	return x.second<y.second;
}
void dfs(int i)
{
	if(i>n)
	{
		stable_sort(p+1,p+n+1);
		int sum=m;
		ll tot=0;
		for(int i=1;i<=n;i++)
			if(sum>=p[i].first)
				sum-=p[i].first,tot+=a[p[i].second];
		if(tot>ans.first)
			ans.first=tot,ans.second=1;
		else
			ans.second=(ans.second+1)%mod;
		return;
	}
	w[i]=1;
	p[i]={a[i]*1.0,i};
	dfs(i+1);
	w[i]=2;
	p[i]={a[i]*1.0/2,i};
	dfs(i+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		ans={0,0};
		for(int i=1;i<=n;i++)
			a[i]=0,p[i]={0.0,i},w[i]=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		dfs(1);
		cout<<ans.second<<'\n';
	}
	return 0;
}
