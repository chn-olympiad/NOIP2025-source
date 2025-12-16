#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct node
{
	int pre,v,id;
}ok[5005];
ll dp[5005];
int c,a[5005];
bool cmp(node x,node y)
{
	if(x.v==y.v) return x.pre>y.pre;
	return x.v>y.v;
}
void solve()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	ll tot=0;
	for(int opt=0;opt<(1<<n);opt++)
	{
		for(int j=1;j<=n;j++)
		{
			if(opt&(1<<(j-1))) ok[j].v=a[j];
			else ok[j].v=a[j]*2;
			ok[j].pre=a[j];
			ok[j].id=j;
//			cout<<ok[j].v/ok[j].pre;
		}
//		cout<<" ";
		sort(ok+1,ok+n+1,cmp);
//		for(int i=1;i<=n;i++) cout<<ok[i].pre<<" ";
		int now=m;
		ll ans=0;
		for(int i=1;i<=n;i++)
		{
			int cost=(ok[i].pre==ok[i].v?1:2);
			if(now>=cost) ans+=ok[i].pre,now-=cost;
			else break;
		}
		for(int i=1;i<=m;i++) dp[i]=0;
		for(int i=1;i<=n;i++)
		{
			int cost=(ok[i].pre==ok[i].v?1:2);
			for(int j=m;j>=cost;j--) dp[j]=max(dp[j],dp[j-cost]+ok[i].pre);
		}
		ll sum=0;
		for(int i=1;i<=m;i++) sum=max(sum,dp[i]);
//		cout<<ans<<" "<<sum<<"\n";
		if(sum==ans) tot++;
	}
	cout<<tot<<"\n";
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T=1;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
3 2
1 3 5

*/
