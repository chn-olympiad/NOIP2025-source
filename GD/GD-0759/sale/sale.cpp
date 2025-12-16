#include<bits/stdc++.h>
#define ll long long
//typedef unsigned long long ull;
using namespace std;
const int N=5000;
int c,T,a[N];
int mod=998244353;
int dp[20][500];
struct Node
{
	float w;
	int now,val,id;
}s[N];
bool cmp(Node _x,Node _y)
{
	if(_x.w==_y.w)
	{
		if(_x.val==_y.val)
		{
			return _x.id<_y.id;
		}
		else return _x.val>_y.val;
	}
	else return _x.w>_y.w;
}
void init()
{
	memset(dp,0,sizeof dp);
}
ll ksm(int x,int b)
{
	ll ans=1;
	while(b)
	{
		if(b&1)
		{
			ans*=x;
			ans%=mod;
		}
		x*=x;
		x%=mod;
		b>>=1;
	}
	return ans%mod;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		int n,m;
		cin>>n>>m;
		int flag=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(i>=2&&a[i]!=a[i-1]) flag=1;
		}
		if(flag==0)
		{
			cout<<ksm(2,n)<<"\n";
			continue;
		}
		if(c<=5)
		{
			int cnt=0;
			for(int i=0;i<(1<<n);i++)
			{
				init();
				int tm=m,tm2=m;
				for(int j=0;j<n;j++)
				{
					if((i>>j)&1)
					{
						s[j].w=1.0*a[j+1]/2;
						s[j].now=2;
					}
					else
					{
						s[j].w=1.0*a[j+1];
						s[j].now=1;
					}
					s[j].val=a[j+1];
//					printf("%d ",a[j+1]);
					s[j].id=j;
				}
				sort(s,s+n,cmp);
//				for(int j=0;j<n;j++) printf("(%f %d %d) ",s[j].w,s[j].now,s[j].val);
				int sum1=0;
				for(int j=0;j<n;j++)
				{
					if(tm>=s[j].now)
					{
						sum1+=s[j].val;
						tm-=s[j].now;
					}
				}
				for(int j=1;j<=n;j++)
				{
					for(int w=0;w<=tm2;w++)
					{
						if(w>=s[j-1].now) dp[j][w]=max(dp[j-1][w],dp[j-1][w-s[j-1].now]+s[j-1].val);
						else dp[j][w]=dp[j-1][w];
					}
				}
//				printf("(%d %d)\n",sum1,dp[n][tm2]);
				if(sum1==dp[n][tm2]) cnt++;
			}
			cout<<cnt<<"\n";
		}
	}
	return 0;
}
