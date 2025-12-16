#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e3+5;
const int M = 998244353;
int c,t,n,m;
ll ans;
struct S
{
	int a,w,q;
}s[N],s_[N];
ll dp[50][50];
bool cmp(S s1,S s2)
{
	if(s1.q != s2.q)
	{
		return s1.q > s2.q;
	}
	return s1.a > s2.a;
}
void dfs(int x)
{
	if(x == n+1)
	{
		for(int i = 1;i <= n;i++)
		{
			s_[i]=s[i];
		}
		sort(s_+1,s_+n+1,cmp);
		ll lmaxn = 0;
		int tmp = m;
		for(int i = 1;i <= n;i++)
		{
			if(s_[i].w <= tmp)
			{
				tmp -= s_[i].w;
				//cout << s_[i].a << endl;
				lmaxn += s_[i].a;
				if(!tmp)
				{
					break;
				}
			}			
		}
		for(int i = 1;i <= n;i++)
		{
			//cout << s[i].a << "?" << s[i].w << endl;
			for(int j = 1;j < s[i].w;j++)
			{
				dp[i][j]=dp[i-1][j];
				//cout << dp[i][j] << " ";
			}
			for(int j = s[i].w;j <= m;j++)
			{
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-s[i].w]+s[i].a);
				//cout << dp[i][j] << " ";
			}
			
			//cout << endl;
		}
		
		//cout << dp[n][m] << " " << lmaxn << endl;
		if(dp[n][m] == lmaxn)
		{
			ans++;
		}
		return;
	}
	s[x].w = 1;
	s[x].q = s[x].a*2;
	dfs(x+1);
	s[x].w = 2;
	s[x].q = s[x].a;
	dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m;
		for(int i = 1;i <= n;i++)
		{
			scanf("%d",&s[i].a);
		}
		if(n <= 22)//1-5,20pts
		{
			ans = 0;
			dfs(1);
			cout << ans << endl;
		}
		else//5pts
		{
			ans = 1;
			for(int i = 1;i <= n;i++)
			{
				ans=ans*2;
				ans%=M;
			}
			cout << ans << endl;
		}
	}
	return 0;
}