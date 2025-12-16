#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans;
struct nt
{
	int x,y,id,v;
}a[200001],b[200001];
int dp[1001][10001];
bool cmp2(nt x,nt y)
{
	return x.x<y.x;
}
bool cmp(nt x,nt y)
{
	return x.x+x.y<y.x+y.y;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	int fl=1;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y,a[i].id=i;
		b[i]=a[i];
	}
	if(m>10000)
	{
		sort(a+1,a+1+n,cmp);
		sort(b+1,b+1+n,cmp2);
		int res=a[1].x+a[1].y;
		int cnt=m/res;
		for(int i=max(0ll,cnt-1000);i<=cnt;i++)
		{
			int mm=m-res*i;
			int A=i*2;
			for(int j=1;j<=n;j++)
			{
				if(mm<b[j].x) break;
				mm-=b[j].x,A++;
			}
			ans=max(ans,A);
		}
		cout<<ans<<"\n";
		return 0;
	}
	memset(dp,-0x3f,sizeof(dp));
	dp[0][0]=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=0;j--)
		{
			dp[i][j]=max(dp[i][j],dp[i-1][j]);
			int cnt=0,op=0,res=0;
			while(1)
			{
				if(!op) cnt+=a[i].x;
				else cnt+=a[i].y;
				op=!op;
				res++;
				if(cnt>j) break;
				dp[i][j]=max(dp[i][j],dp[i-1][j-cnt]+res);
			}
		}
	}
	int ans=0,A=0;
	for(int i=1;i<=m;i++)
	{
		if(dp[n][i]>ans) A=i;
		ans=max(ans,dp[n][i]);
	}
	cout<<ans<<"\n";
	return 0;
}
