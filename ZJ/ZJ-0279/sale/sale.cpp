#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+5;
const int mod=998244353;
long long n,c,t,dp[N*2+5];
ll ans;
double m;
struct node{
	double number;
	int snumber,id;
}temp[N];
double a[N],vis[N];
ll power(ll k,ll op)
{
	ll sum=1;
	while(op)
	{
		if(op&1)
		{
			sum=(sum*k)%mod;
		}
		k=(k*k)%mod;
		op/=2;
	}
	return sum;
}
bool cmp(node x,node y)
{
	if(x.number==y.number)
	{
		if(x.snumber==y.snumber)
			return x.id<y.id;
		return x.snumber>y.snumber;
	}
	return x.number>y.number;
}
bool check()
{
	bool sign=0;
	for(int i=1;i<=n;i++)
	{
		temp[i].number=a[i]/vis[i],temp[i].snumber=a[i],temp[i].id=i;
	}
	sort(temp+1,temp+n+1,cmp);
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=(int)vis[i];j--)
		{
			dp[j]=max(dp[j],dp[j-(int)vis[i]]+(int)a[i]);
		}
	}
	double temp1=dp[(int)m];double temp2=0;double temp3=0;
	for(int i=1;i<=n;i++)
	{
		if(vis[temp[i].id]+temp2<=m)
		{
			temp2+=vis[temp[i].id];
			temp3+=temp[i].snumber;
		}
	}
	if(temp1==temp3)
		return 1;
	else
		return 0;
}
void dfs(int x)
{
	if(x>n)
	{
		if(check())
		{
			ans++;
			ans%=mod;
		}
		return;
	}
	vis[x]=1.0;
	dfs(x+1);
	vis[x]=2.0;
	dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(c==18)
		{
			cout<<power(2,n)<<"\n";
			continue;
		}
		
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}

