#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e3+5;
struct node{
	int ct,a,w,id;
	bool operator<(const node &b)
	const
	{
		if(ct!=b.ct)
			return ct>b.ct;
		if(a!=b.a)
			return a>b.a;
		return id<b.id;
	}
}b[N];
int n,m,c,t;
int ans,a[N],w[N];

int solve1()
{
	vector<int>dp(N,0);
	for(int i=1;i<=n;i++)
		for(int j=m;j>=w[i];j--)
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
	return dp[m];
}

int solve2()
{
	vector<double>ct(N,0);
	for(int i=1;i<=n;i++)
		b[i].a=a[i],b[i].ct=a[i]/w[i],b[i].id=i,b[i].w=w[i];
	sort(b+1,b+1+n);
	int mn=m,val=0;
	for(int i=1;i<=n;i++)
		if(mn>=b[i].w)
			mn-=b[i].w,val+=b[i].a;
	return val;
}

void dfs(int now)
{
	if(now==n+1)
	{
		if(solve1()==solve2())
			ans++;
		return;
	}
	w[now]=1;
	dfs(now+1);
	w[now]=2;
	dfs(now+1);
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		dfs(1);
		cout<<ans<<endl;
		ans=0;
	}
}