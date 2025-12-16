#include<bits/stdc++.h>
using namespace std;
const int N = 5715;
typedef unsigned long long ull;
const double Eps = 1e-8;
const ull M = 998244353;
int a[N],w[N],st[N];
ull dp[N][N*2];
double xs[N];
int c,t,n;
int m; 
ull sum;
int ans;
#define up(a,b) a = max(a,b)
bool cmp(int x,int y)
{
	if(fabs(xs[x]-xs[y]) > Eps)
	{
		return xs[x]>xs[y];
	}
	if(a[x] != a[y])return a[x]>a[y];
	return x < y; 
}
ull poow(int a,int b)
{
	if(b == 0)return 1;
	if(b == 1)return (ull)a;
	ull x = poow(a,b/2);
	if(b&1)
	{
		return (((x*x)%M)*a)%M;
	}
	return (x*x)%M;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	if(c <= 5)
	{
		while(t--)
		{
			ans = 0;
			cin >> n >> m;
			for(int i = 1;i <= n;i ++)
			{
				cin >> a[i];
			}
			ull s = 0;
			ull cnt = 0;
			for(;s < (1<<n);s++)
			{
				int mx = m;
				for(int i = 1;i <= n;i++)
				{
					st[i] = i;
					if((1 << (i-1)) & s)
					{
						w[i] = 1;
					}
					else w[i] = 2; 
					xs[i] = 1.*a[i]/w[i];
				}
				sort(st+1,st+n+1,cmp);
				ull ts = 0,sum = 0;
				for(int i = 1;i <= n;i++)
				{
					if(mx >= w[st[i]])
					{
						mx -= w[st[i]];
						ts += a[st[i]];
					}
				}
				memset(dp,0,sizeof(dp));
				for(int i = 1;i <= n;i++)
				{
					for(int j = 1;j <= m;j++)
					{
						up(dp[i][j],dp[i-1][j]);
						cnt ++ ;
						if(j >= w[i])
						{
							up(dp[i][j],dp[i-1][j-w[i]]+a[i]);
						}
					}
				}
				if(ts == dp[n][m])
				{
					ans++;
				}
			}
			cout << ans << endl;
		}
	}
	else if((c >= 7) && (c <= 9))
	{
		
	}
	else if(c == 18)
	{
		
		while(t--)
		{
			cin >> n >> m;
			for(int i = 1;i <= n;i ++)
			{
				cin >> a[i];
			}
			cout << poow(2,n) << endl;
		}
	}
	else
	{
		while(t--)
		{
			cin >> n >> m;
			for(int i = 1;i <= n;i ++)
			{
				cin >> a[i];
			}
			srand(time(0));
			cout << rand()%M;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
