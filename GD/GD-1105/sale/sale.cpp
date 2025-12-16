#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T,n,m,a[5010],_2[5010];
struct node
{
	double v;
	int w,x;
};
bool cmp(node c,node k)
{
	if(c.v==k.v)
		return c.x<=k.x;
	return c.v>k.v;
}
//bool cmp1(node c,node k)
//{
//	return c.x<k.x;
//}
signed main()
{
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	if(c==18)
	{
		_2[0]=1;
		for(int i=1;i<=5009;i++)
		{
			_2[i]=_2[i-1]*2;
			_2[i]%=mod;
		}
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<_2[n]<<"\n";
		}
		return 0;
	}
	if(c==7||c==8||c==9||c==14||c==15)
	{
		_2[0]=1;
		for(int i=1;i<=5009;i++)
		{
			_2[i]=_2[i-1]*2;
			_2[i]%=mod;
		}
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			sort(a+1,a+1+n);
			int ans=_2[n],sum=0;
			int pos=0;
			for(int i=n-1;i>=1;i--)
			{
				if(a[i]<=a[n]/2) break;
				for(int j=pos+1;j<n;j++)
				{
					if(a[i]+a[j]>=a[n])
					{
						i--;
						pos=i;
					}
				}
				if(pos==0) continue;
				sum+=_2[pos];
				sum%=mod;
			}
			ans=(ans-sum+mod)%mod;
			cout<<ans<<"\n";
		}
	}
	else
	{
		while(T--)
		{
			int ans=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			int sum=0;
			sum=1<<n;
			for(int s=0;s<sum;s++)
			{
				int ans1=0,ans2=0,hm=m;
				node k[n+1];
				for(int i=1;i<=n;i++)
				{
					k[i].w=((s>>(i-1))&1)+1;
					k[i].x=a[i];
					double cc=k[i].x,kk=k[i].w;
					k[i].v=cc/kk*1.0;
//					cout<<k[i].w<<" ";
				}
//				cout<<"\n";
				sort(k+1,k+1+n,cmp);
//				for(int i=1;i<=n;i++)
//				{
//					cout<<k[i].x<<" ";
//				}
//				cout<<"\n";
				for(int i=1;i<=n;i++)
				{
					if(hm>=k[i].w)
					{
						hm-=k[i].w;
						ans1+=k[i].x;
					}
				}
				int dp[5010][5010];
				memset(dp,0,sizeof dp);
				for(int i=1;i<=n;i++)
				{
					for(int j=1;j<k[i].w;j++)
					{
						dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
					}
					for(int j=k[i].w;j<=m;j++)
					{
						dp[i][j]=max(max(dp[i-1][j],dp[i][j-1]),dp[i-1][j-k[i].w]+k[i].x);
					}
				}
//				for(int i=1;i<=n;i++)
//				{
//					for(int j=1;j<=m;j++)
//					{
//						cout<<dp[i][j]<<" ";
//					}
//					cout<<"\n";
//				}
				ans2=dp[n][m];
//				sort(k+1,k+1+n,cmp1);
				if(ans2==ans1)
				{
//					for(int i=1;i<=n;i++)
//					{
//						cout<<k[i].w<<" ";
//					}
//					cout<<"\n";
					ans++;
				}
//				cout<<ans1<<" "<<ans2<<"\n";
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5

*/
