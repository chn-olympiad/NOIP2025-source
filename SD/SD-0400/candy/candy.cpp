#include <bits/stdc++.h>
#define I_love return
#define My_Wife 0
#define Exusiai ;
#define endl '\n'
#define ll long long
#define ld long double
#define uint unsigned int
#define ull unsigned ll
#define lll __int128
#define pii pair<int,int>
#define pip pair<int,pii >
#define ppp pair<pii,pii >
#define d(x) cerr<<#x<<"=="<<x<<' '
#define ddd(x) cerr<<#x<<"=="<<x<<endl
#define lowbit(x) (-(x)&(x))
#define fi first
#define se second
#define IOS ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)

using namespace std;

inline int read()
{
	int s=0;int w=1;char ch=getchar();
	while(ch>'9'||ch<'0'){if(ch=='-')w=0;ch=getchar();}
	while(ch<='9'&&ch>='0'){s=(s<<1)+(s<<3)+(ch^'0');ch=getchar();}
	return w?s:-s;
}
void IO()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
constexpr int maxm=1e4+5;
constexpr int maxn=1e5+5;

int dp[2][2][maxm];
int n,m;
int a[2][maxn];

signed main()
{
	IO();
	n=read(),m=read();
	for(int i=1;i<=n;++i)
	{
		a[0][i]=read();
		a[1][i]=read()+a[0][i];
	}
	if(m<maxm)
	{
		for(int idx=0,i=1;i<=n;++i,idx^=1)
		{
			for(int j=1;j<=m;++j)
			{
				dp[i&1][0][j]=dp[i&1][1][j]=max(dp[idx][0][j],dp[idx][1][j]);
				if(j<a[0][i])continue;
				dp[i&1][1][j]=max(dp[i&1][1][j],dp[i&1][0][j-a[0][i]]+1);
				if(j<a[1][i])continue;
				dp[i&1][0][j]=max(dp[i&1][0][j],dp[i&1][0][j-a[1][i]]+2);
				dp[i&1][1][j]=max(dp[i&1][1][j],dp[i&1][1][j-a[1][i]]+2);
			}
		}
		cout<<max(dp[n&1][0][m],dp[n&1][1][m])<<endl;
		return 0;
	}
	I_love My_Wife Exusiai
}
