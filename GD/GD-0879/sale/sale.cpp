#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Mod= 998244353;
const int N=20;
const int M=30;
int in()
{
	int ans=0,ff=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar())
	{
		if(c=='-')
		{
			ff*=-1;
		}
	}
	for(;isdigit(c);c=getchar())
	{
		ans=ans*10+c-'0';
	}
	return ans*ff;
}
void out(int x)
{
	if(x<0)
	{
		x=-x;
		putchar('-');
	}
	if(x>=10)
	{
		out(x/10);
	}
	putchar(x%10+'0');
}
int C,T;
int n,m;
int a[N];
int dp[N][M];
int w[N];
int ans;
struct candy
{
	int aa,ww,id;
}cd[N];
candy cc[N];
bool cmp(candy x,candy y)
{
	if(x.aa*y.ww==x.ww*y.aa)
	{
		if(x.aa==y.aa)
		{
			return x.id<y.id;
		}
		else
		{
			return x.aa>y.aa;
		}
	}
	else
	{
		return x.aa*y.ww>x.ww*y.aa; 
	}
}
void work()
{
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=m;j++)
		{
			dp[i][j]=dp[i-1][j];
			if(j>=w[i])
			{
				dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		cc[i].aa=cd[i].aa;
		cc[i].id=cd[i].id;
		cc[i].ww=cd[i].ww;
	}
	sort(cc+1,cc+1+n,cmp);
	int tmp=m;
	int res=0;
	for(int i=1;i<=n;i++)
	{
		if(cc[i].ww<=tmp)
		{
			tmp-=cc[i].ww;
			res+=cc[i].aa;
		}
	}
	int ress=0;
	for(int i=0;i<=m;i++)
	{
		ress=max(ress,dp[n][i]);
	}
	if(ress==res)
	{
		ans++;
		ans%=Mod;
	}
}
void dfs(int pos)
{
	if(pos==n+1)
	{
		work();
		return;
	} 
	w[pos]=1;
	cd[pos].ww=1;
	dfs(pos+1);
	w[pos]=2;
	cd[pos].ww=2;
	dfs(pos+1); 
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=in(),T=in();
	if(C<=5)
	{
		while(T--)
		{
			memset(dp,0,sizeof dp);
			n=in(),m=in();
			ans=0;
			for(int i=1;i<=n;i++)
			{
				a[i]=in();
				cd[i].aa=a[i];
				cd[i].id=i;
			}
			dfs(1);
			out(ans%Mod);
			puts("");
		}
	}
	return 0;
}

