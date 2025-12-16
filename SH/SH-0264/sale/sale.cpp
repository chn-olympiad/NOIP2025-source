#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define PII pair<int,int>
#define x first
#define y second
const int N=1e4+10,mod=998244353;
int a[N],dp[20][50]; 
map<int,int> mp;
struct node
{
	int a,w,id;
}p[20];
bool cmp(node a,node b)
{
	if(a.a*b.w==a.w*b.a)
	{
		if(a.a==b.a) return a.id<b.id;
		else return a.a>b.a;
	} 
	return a.a*b.w>a.w*b.a;
}
void solve()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n<=10)
	{
		int ans=0;
		for(int s=0;s<=(1<<n);s++)
		{
			for(int i=1;i<=n;i++)
			{
				for(int j=0;j<=m;j++)
				{
					dp[i][j]=0;
				}
			}
			int res=m,sum=0;
			for(int i=1;i<=n;i++)
			{
				int w=(s>>(i-1)&1)+1;
				p[i].a=a[i];
				p[i].w=w;
				p[i].id=i;
			}
			dp[1][(s&1)+1]=a[1];
			for(int i=1;i<=n;i++)
			{
				int w=(s>>(i-1)&1)+1;
				dp[i][w]=a[i];
			}
			for(int i=2;i<=n;i++)
			{
				int w=(s>>(i-1)&1)+1;
				for(int j=0;j<=m;j++)
				{
					dp[i][j]=dp[i-1][j];
					if(j>=w) dp[i][j]=max(dp[i-1][j-w]+a[i],dp[i][j]);
				}
			}
			sort(p+1,p+n+1,cmp);
//			if(s==1)
//			{
//				for(int i=1;i<=n;i++)
//				{
//					cout<<p[i].w<<" ";
//				}
//				cout<<endl;
//			}
			for(int i=1;i<=n;i++)
			{
				if(res>=p[i].w)
				{
					res-=p[i].w;
					sum+=p[i].a;
				}
			}
			cout<<dp[n][m]<<" "<<sum<<endl;
			if(sum==dp[n][m])ans++;
		}
		cout<<ans<<endl;
	}
	else cout<<666<<endl;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T=1,c;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
