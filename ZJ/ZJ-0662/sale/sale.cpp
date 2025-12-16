#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5;
const int MOD=998244353;
long long a[N],b[N],dp[N];
int m,n;
long long ans;
bool cmp(const int &a1,const int &b1)
{
		bool temp=1;
		if(1.0*a[a1]/b[a1]<1.0*a[b1]/b[b1])
		{
			temp=0;
		}	
		else 
		{	
			if(1.0*a[a1]/b[a1]==1.0*a[b1]/b[b1])
			{
				if(a[a1]<a[b1])
				{
					temp=0;
				}
				else
				{
					if(a[a1]==a[b1] && a1<b1)
					{
						temp=0;
					}
				}
			}
		}
		return temp;
}
void dfs(int k)
{
	if(k==n+1) 
	{
		fill(dp,dp+m+1,0);
		int q[N];
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=1;j--)
			{
				if(j>=b[i]) dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
			}
			q[i]=i;
		}
//		for(int i=1;i<=n;i++) cout<<b[i]<<" ";
//		cout<<'\n'<<'\n';
		long long maxx=dp[m];
	//	cout<<maxx<<'\n';
		long long now1=m,now=0;
		sort(q+1,q+1+n,cmp);
		
//		for(int i=1;i<=n;i++)
//		{
//			cout<<a[q[i]]<<" ";
//		}
//		cout<<'\n';
//		for(int i=1;i<=n;i++)
//		{
//			cout<<b[q[i]]<<" ";
//		}
//		cout<<'\n'<<'\n';

		for(int i=1;i<=n && now1>0;i++)
		{
			int te=q[i];
			if(now1>=b[te])
			{
				now1-=b[te];
				now+=a[te];
			}
		}
	//	cout<<maxx<<" "<<now<<'\n';
		if(maxx==now)
		{
			ans=(ans+1)%MOD;
	//		for(int i=1;i<=n;i++) cout<<b[i]<<" ";
	//		cout<<'\n';
		}
		return ;
	}
	for(int i=1;i<=2;i++)
	{
		b[k]=i;
		dfs(k+1);
	}
	return ;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t,c;
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		fill(b,b+1+n,1);
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}