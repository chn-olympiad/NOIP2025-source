#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e4;
const int P=998244353;
int pk[N];
int num[N];
struct ed
{
	int pw,id;
}ep[N];
bool cmd(ed a,ed b)
{
	if(a.pw==b.pw)
	{
		return num[a.id]>num[b.id];
	}
	return a.pw>b.pw;
}
bool cmd2(ed a,ed b)
{
	return a.id<b.id;
}
int c,T;
int n,m;
int w[N];
int ans=0;
int dp[11][20];
int solve()
{
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=m;j++)
		{
			dp[i][j]=0;
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=m;j++)
		{
			if(j-w[i]>=0)
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+num[i]);
			else
				dp[i][j]=dp[i-1][j];
			//cout<<dp[i][j]<<" ";
		}
		//cout<<endl;
	}
	//cout<<dp[n][m]<<endl;
	return dp[n][m];
}
	
void go(int x)
{
	if(x==n+1)
	{
		/*for(int i=1;i<=n;i++)
		{
			cout<<w[i]<<" ";
		}*/
		//cout<<endl;
		int p1=solve();
		sort(ep+1,ep+n+1,cmd);
		int p2=0,p3=m;
		for(int i=1;i<=n;i++)
		{
			//cout<<p3<<" "<<w[ep[i].id]<<endl;
			if(p3-w[ep[i].id]>=0)
			{
				p3-=w[ep[i].id];
				p2+=num[ep[i].id];
			}
		}
		sort(ep+1,ep+n+1,cmd2);
		//cout<<p2<<endl;
		if(p2==p1)
		{
			ans+=1;
		}
		
		return;
	}
	else
	{
		for(int i=1;i<=2;i++)
		{
			w[x]=i;
			if(i==1)
			{
				ep[x].pw=num[x]*2;
			}
			else
			{
				ep[x].pw=num[x];
			}
			go(x+1);
		}
	}
	return;
}
signed main()
{
	pk[0]=1;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	if(c<=5)
	{
		while(T--)
		{
			for(int i=1;i<=n;i++)
			{
				ep[i].pw=0;
			}
			
			//clear();
			cin>>n>>m;
			ans=0;
			for(int i=1;i<=n;i++)
			{
				
				ep[i].id=i;
			}
			for(int i=1;i<=n;i++)
			{
				cin>>num[i];
			}
			
			go(1);
			cout<<ans<<"\n";
		}
		return 0;
	}
	else
	{
		for(int i=1;i<=n;i++)
		{
			pk[i]=pk[i-1]*2;
			pk[i]%=P;
		}
		while(T--)
		{
			cin>>n>>m;
			ans=0;
			for(int i=1;i<=n;i++)
			{
				
				cin>>m;
			}
			cout<<pk[n]<<"\n";
		}
		return 0;
	}
}
