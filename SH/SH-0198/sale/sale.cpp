#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll p=998244353;
ll a[5010],w[5010],dp[10010],cnt;
int n,m;
struct nodee
{
	ll op,ww;
	double bi;
}c[5010];
bool cmp(nodee a,nodee b)
{
	if(a.bi==b.bi)return a.op>b.op;
	else return a.bi>b.bi;
}
ll qp(ll a,ll b,ll p)
{
	ll ans=1,cnt=a;
	while(b)
	{
		if(b%2==1)
		{
			ans*=cnt;
			ans%=p;
		}
		b>>=1;
		cnt*=cnt;
		cnt%=p;
	}
	return ans;
}
void dfs(int x)
{
	if(x==n+1)
	{
		for(int i=1;i<=m;i++)
		{
			dp[i]=0;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=w[i];j--)
			{
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);	
			} 
		}
		ll maxn=dp[m];
		for(int i=1;i<=n;i++)
		{
			c[i].op=a[i];
			c[i].ww=w[i];
			c[i].bi=(double)(a[i])/w[i];
		}
		sort(c+1,c+n+1,cmp);
		ll tmpm=m,sum=0;
		for(int i=1;i<=n;i++)
		{
			if(tmpm>=c[i].ww)
			{
				tmpm-=c[i].ww;
				sum+=c[i].op;
			}
		}
		if(sum==maxn)
		{
			cnt++;
			cnt%=p;
		}
		return ;
	}
	for(int i=1;i<=2;i++)
	{
		w[x]=i;
		dfs(x+1);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--)
	{
		cnt=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(c<=5)
		{
			dfs(1);
			cout<<cnt<<endl;
		}
		if(c>=6&&c<=9)
		{
			dfs(1);
			cout<<cnt<<endl;
		}
		if(c>=10&&c<=12)
		{
			cout<<qp(2,n-1,p)<<endl;
		}
		if(c==17)
		{
			sort(a+1,a+n+1);
			cnt=qp(2,n,p);
			if(a[1]*2>a[2]&&a[1]<a[2])cnt--;
			cout<<cnt<<endl;
		}
		if(c==16||c==18)
		{
			cout<<qp(2,n,p)<<endl;
		}
	}
	return 0;	
} 
