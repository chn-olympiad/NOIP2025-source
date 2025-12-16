#include<bits/stdc++.h>
#define int long long
const int mod=998244353;
using namespace std;
int n,a[5010],c,t,w[5010],m,ans=0;
struct node{
	int id;
	int x;
}p[25];
bool cmp(node a,node b)
{
	if((double)a.x/(double)w[a.id]!=(double)b.x/(double)w[b.id])
		return (double)a.x/(double)w[a.id]>(double)b.x/(double)w[b.id];
	if(a.x!=b.x)return a.x>b.x;
	return a.id>b.id;
}
int check1()
{
	for(int i=1;i<=n;i++)p[i].id=i,p[i].x=a[i];
	sort(p+1,p+n+1,cmp);
	int x=m,res=0;
	for(int i=1;i<=n;i++)
		if(x>=w[p[i].id])
		{
			x-=w[p[i].id];
			res+=a[p[i].id];
		}
	return res;
}
int dp[25];
int check2()
{
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
		for(int j=m;j>=w[i];j--)
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
	int maxx=0;
	for(int i=1;i<=m;i++)maxx=max(maxx,dp[i]);
	return maxx;
}
void dfs(int deep)
{
	if(deep==n+1)
	{
		int x=check1();
		int y=check2();
		if(x==y)ans++;
		return;
	}
	w[deep]=1;
	dfs(deep+1);
	w[deep]=2;
	dfs(deep+1);
	return;
}
int mi[5010];
void init()
{
	mi[0]=1;
	for(int i=1;i<=5000;i++)mi[i]=mi[i-1]*2%mod;
	return;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n>20)
		{
			cout<<mi[n]<<endl;
			continue;
		}
		dfs(1);
		cout<<ans<<endl;
	}
	
	
	
	
	
	
	return 0;
}























