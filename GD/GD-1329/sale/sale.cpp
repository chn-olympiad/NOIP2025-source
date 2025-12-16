#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 15;
int w[N];
int a[N];
struct node{
	double x;
	int y,z,id;
}b[N];
bool cmp(node x,node y)
{
	if(x.x != y.x)return x.x >y.x;
	if(x.z != y.z)return x.z > y.z;
	return x.id < y.id;
}
int dp[N][N];
int n,m,ans = 0;
void dfs(int step)
{
	if(step == n + 1)
	{
		for(int i = 1;i <= n;i++)
		{
			b[i].x = 1.0*a[i] / w[i];
			b[i].y = w[i]; 
			b[i].z = a[i];
			b[i].id = i;
		}
		sort(b + 1,b + n + 1,cmp);
		int sum = 0;
		int cur = m;
		for(int i = 1;i <= n;i++)
		{
			if(cur >= b[i].y)
			{
				cur -= b[i].y;
				sum += b[i].z;
			}
		}
		memset(dp,0,sizeof(dp));
		int sum1= 0;
		for(int i = 1;i <= n;i++)
		{
			for(int j = 0;j <= m;j++)
			{
				dp[i][j] = dp[i - 1][j];
				if(j >= w[i])dp[i][j] = max(dp[i][j],dp[i - 1][j - w[i]] + a[i]);
				sum1 = max(dp[i][j],sum1);
			}
		}
//		for(int i = 1;i <= n;i++)
//		{
//			cout << w[i] << " ";
//		}
//		puts("");
//		cout << sum << " " << sum1 << "\n";
		if(sum == sum1)ans++;
		return;
	}
	w[step] = 1;
	dfs(step + 1);
	w[step] = 2;
	dfs(step + 1);
	w[step]=0;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		ans = 0;
		scanf("%lld%lld",&n,&m);
		for(int i = 1;i <= n;i++)scanf("%lld",&a[i]);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
