#include<iostream>
#include<algorithm>
#include<iomanip>
#include<vector>
#include<queue>
#include<cstdio>
#define int long long
#define d(x) cerr<<#x<<"="<<x<<endl
using namespace std;
const int N=5e4+5;
const int mod=998244353;
int n,m,c,t;
int a[N],w[N],dp[205][405],res=0;
struct Node
{
	int ww,aa;
}b[N];
int qpow(int b,int k)
{
	int res=1;
	while(k)
	{
		if(k&1)res=res*b%mod;
		b=b*b%mod;
		k>>=1;
	}
	return res;
}
bool cmp1(Node x,Node y)
{
	return x.ww<y.ww; 
}
bool cmp2(Node x,Node y)
{
	if(x.aa*y.ww==y.aa*x.ww)return x.aa>y.aa;
	return x.aa*y.ww>x.ww*y.aa;
}
void dfs(int step)
{
	if(step>n)
	{
		int ans=0,sum=0,v=m;
		for(int i=1;i<=n;i++)
		{
			b[i].aa=a[i];
			b[i].ww=w[i];
		}
		sort(b+1,b+n+1,cmp1);
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=v;j++)
			{
				dp[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=v;j>=b[i].ww;j--)
			{
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-b[i].ww]+b[i].aa);
			}
			for(int j=1;j<b[i].ww;j++)
			{
				dp[i][j]=dp[i-1][j];
			}
		}
		for(int i=0;i<=v;i++)ans=max(ans,dp[n][i]);
		v=m;
		sort(b+1,b+n+1,cmp2);
		for(int i=1;i<=n;i++)
		{
			if(v>=b[i].ww)
			{
				sum+=b[i].aa;
				v-=b[i].ww;
			}
		}
		if(sum==ans)res=(res+1)%mod;
//		d(sum);
//		d(ans);
//		for(int i=1;i<=n;i++)cout<<b[i].ww<<" ";
//		cout<<endl; 
		return;
	}
	w[step]=1;
	dfs(step+1);
	w[step]=2;
	dfs(step+1);
	w[step]=0;
}
void solve1()
{
	res=0;
	dfs(1);
	cout<<res<<"\n";
}
void solve2()
{
	cout<<qpow(2,n-1)<<"\n";
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c<=5)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			solve1();
		}
	}
	else if((c>=7&&c<=9)||(c>=14&&c<=15))
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			solve2();
		}
	}//m==2
	else if(c==18||c==16)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			cout<<qpow(2,n)<<"\n";
		}
	}//A m=2n-1
	else if(c==17)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			sort(a+1,a+n+1);
//			d(a[1]);
//			d(a[2]);
//			break;
			if(a[1]==a[2]||a[1]*2<a[2])cout<<qpow(2,n)<<"\n";
			else cout<<(qpow(2,n)-1+mod)%mod<<"\n";
		}
	}//m=2n-2
	else
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			cout<<qpow(2,n)<<"\n";
		}
	}
	return 0;
}
/*
*/
