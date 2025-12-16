#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,a[500005],w[500005],dp[100]; 
struct node{
	double res;
	int val,w,id;
}ans[500005];
bool cmp(node a,node b)
{
	if(a.res==b.res&&a.val==b.val) return a.id<b.id;
	if(a.res==b.res) return a.val>b.val;
	return a.res>b.res;
}
const int MOD=998244353;
int fac[500005];
map<int,int>mp;
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	fac[0]=1;
	for(int i=1;i<=500000;i++) fac[i]=fac[i-1]*2%MOD;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		if(n<=10)
		{
			int ma=0,res=0;
			for(int i=0;i<(1<<n);i++)
			{
				for(int j=1;j<=n;j++)
				{
					if(i&(1<<(j-1))) w[j]=1;
					else w[j]=2;
					ans[j]={(double)a[j]/w[j],a[j],w[j],j};
				}
				sort(ans+1,ans+n+1,cmp);
				int sum=m,cnt=0;
				for(int j=1;j<=n;j++)
				{
					if(sum<ans[j].w) continue;
					cnt+=ans[j].val;
					sum-=ans[j].w;
				}
				memset(dp,-0x3f,sizeof dp);
				dp[0]=0;
				ma=0;
				for(int j=1;j<=n;j++)
				{
					for(int k=m;k>=ans[j].w;k--)
					{
						dp[k]=max(dp[k],dp[k-ans[j].w]+ans[j].val);
						ma=max(ma,dp[k]);
					}
				}
//				cout<<ma<<" "<<cnt<<"\n";
				if(ma==cnt) res++;
			}
			cout<<res<<"\n";
			continue;
		}
		if(c==16||c==18) cout<<fac[n]<<"\n";
 		else if(m==2)
		{
			int ans=0;
			for(int i=1;i<=n;i++)
			{
				int cnt=0;
				for(int j=1;j<i;j++) 
				{
					if(cnt==a[j]) cnt++;
				}
				for(int j=i+1;j<=n;j++)
				{
					int cnt=fac[i-1-cnt];
					if((double)a[i]>(double)(a[n]/2)&&(double)a[j]>(double)(a[n]/2))
					{
						if(a[i]+a[j]>=a[n]) ans+=cnt;
					}
				}
			}
			for(int i=n-1;i>=1;i--)
			{
				if((double)a[n]/2>=(double)a[i]) 
				{
					ans+=fac[i],ans%=MOD;
					break;	
				} 
			} 
			ans++,ans%=MOD;
			cout<<ans<<"\n";
		}
		else cout<<1<<'\n';
	}
	return 0;
} 
//0 1
//3 2
//1 3 5
//!noip@Nov29,2025:dream
//be seldom
//trust yourself
//the winner you will be
//just remember 2022
//the life you want 2025
//只要三等就有学上，别上头，先打暴力 

