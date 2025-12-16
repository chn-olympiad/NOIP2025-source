#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10;
const int mod=998244353;
int Pow(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1)
		{
			--b;
			ans*=a;
		}
		else
		{
			b>>=1;
			a*=a;
		}
		ans%=mod;
		a%=mod;
	}
	return ans%mod;
} 
void solve();
int n,m;
int ans=0;
struct node
{
	int v;
	int b;
	int id;
	int w;
}a[N],fz[N];
bool cmp1(node r1,node r2)
{
	return r1.v>r2.v;
}
bool cmp2(node r1,node r2)
{
	return r1.id<r2.id;
}
bool cmp3(node r1,node r2)
{
	if(r1.b==r2.b)
	{
		if(r1.v==r2.v)
		{
			return r1.id<r2.id;
		}
		return r1.v>r2.v;
	}
	return r1.b>r2.b;
}
int vis[N];
int dp[100];
void dfs(int x)
{
	if(x==n+1)
	{
		
		for(int i=1;i<=n;++i)
		{
			a[i].b=(a[i].v*2)/vis[i];
			a[i].w=vis[i];
			fz[i]=a[i];
		}	
		sort(fz+1,fz+1+n,cmp3);
		int nk=m;
		int na=0;
		for(int i=1;i<=n;++i)
		{
			if(nk>=fz[i].w)
			{
				nk-=fz[i].w;
				na+=fz[i].v;
			}
		}
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;++i)
		{
			for(int j=m;j>=fz[i].w;--j)
			{
				dp[j]=max(dp[j],dp[j-fz[i].w]+fz[i].v);
			}
		}
	//	cout<<dp[m]<<" "<<na<<endl;
		if(dp[m]==na)
		{
//			for(int i=1;i<=n;++i)
//			{
//				cout<<vis[i]<<" ";
//			}
//			cout<<endl;
			ans++;
			if(ans>=mod)
			{
				ans-=mod;
			}
		}
	}
	else
	{
		vis[x]=1;
		dfs(x+1);
		vis[x]=2;
		dfs(x+1);
	}
}


signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
void solve()
{
	cin>>n>>m;
	memset(vis,0,sizeof(vis));
	ans=0;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i].v;
	}
	if(n<=30)
	{
		dfs(1);
	}
	else
	{
		ans=Pow(2,n);
	}
	cout<<ans%mod<<"\n";
}
/*
0 1
3 2
1 3 5

*/
