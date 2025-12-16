#include<bits/stdc++.h>
#define int long long
using namespace std;

int read()
{
	int x=0,c=getchar(),f=0;
	for(;c<'0'||c>'9';f=c=='-',c=getchar());
	for(;c>='0'&&c<='9';c=getchar())
	x=(x<<1)+(x<<3)+(c^48);
	return f?-x:x;
}

void write(int x)
{
	if(x<0) { putchar('-'),x=-x; }
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

const int N=8005;
vector<int> E[N];
int n,m;
int dep[N],siz[N];
int dp[365][365][365];

void dfs(int p)
{
	siz[p]=1;
	dp[p][1][0]=0;
	dp[p][0][1]=0;
	for(int to:E[p])
	{
		dep[to]=dep[p]+1;
		dfs(to);
		
		for(int me=siz[p];me>=0;me--)
		for(int spare=0;spare+me<=siz[p];spare++)
		if(dp[p][me][spare]>=0)
		{
			for(int zme=siz[to];zme>=0;zme--)
			for(int zspare=0;zspare+zme<=siz[p];zspare++)
			if(dp[to][zme][zspare]>=0)
			{
				for(int nwspare=0,last=spare+zspare;nwspare<=spare+zspare;nwspare++,last--)
				dp[p][max(me,zme)+last][nwspare]=
				max(dp[p][max(me,zme)+last][nwspare],
				dp[p][me][spare]+dp[to][zme][zspare]);
			}
		}
		siz[p]+=siz[to];
	}
	for(int me=0;me<=siz[p];me++)
	for(int spare=0;spare<=siz[p];spare++)
	dp[p][me][spare]+=me;
}

void solve()
{
	n=read(),m=read();
	E[1].clear();
	for(int i=0;i<=n;i++)
	for(int j=0;j<=n;j++)
	for(int k=0;k<=n;k++)
	dp[i][j][k]=-0x3f3f3f3f3f3f3f3f;
	// for(int i=1;i<=n;i++) E[i].clear();
	for(int i=2;i<=n;i++)
	{
		E[i].clear();
		int x=read();
		E[x].push_back(i);
	}
	dfs(1);

	int ans=0;
	for(int i=0;i<=n;i++)
	for(int j=0;j<=n;j++) 
	ans=max(ans,dp[1][i][j]);
	
	cout<<ans<<"\n";
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	int T=read();
	while(T--) solve();

	return 0;
}
