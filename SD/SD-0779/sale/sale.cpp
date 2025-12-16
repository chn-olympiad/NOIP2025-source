#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
const int mod=998244353;
int c,t;
int n,m;
int a[N],w[N];
int dp[N];
struct b{int x,w,a;}r[N];
bool cmp(b x,b y)
{
	return x.x>y.x;
}
int qpow(int x,int y)
{
	int res=1;
	int c=x;
	for(int i=0;i<=20;i++)
	{
		if((y>>i)&1)
		{
			res*=c;
			res%=mod;
			//cout<<c<<endl;
		}
		c*=c;
		c%=mod;
	}
	return res;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c>=7)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<qpow(2,n)<<endl;
		}
		return 0;
	}
	while(t--)
	{
		int ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		memset(dp,0xaf,sizeof(dp));
		for(int i=0;i<=(1<<n)-1;i++)
		{
			for(int j=1;j<=n;j++)
			{
				w[j]=((i>>(j-1)&1)?2:1);
				r[j].w=w[j];
				r[j].x=a[j]*2/w[j];
				r[j].a=a[j];
			}
			dp[m]=0;
			for(int j=1;j<=n;j++)
			{
				for(int k=m;k>=w[j];k++)
				{
					dp[k-w[j]]=max(dp[k-w[j]],dp[k]+a[j]);
				}
			}
			int ma=dp[0];
			stable_sort(r+1,r+1+n,cmp);
			int sum=0;
			for(int j=1;j<=n;j++)
			{
				if(r[j].w>m)
				{
					sum+=r[j].a;
				}
			}
			if(sum<ma) ans++;
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*

*/
