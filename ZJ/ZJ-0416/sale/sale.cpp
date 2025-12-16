#include<bits/stdc++.h>
#define int long long
using namespace std;
int const N=1e5+10;
int a[N];
int w[N];
int dp[2*N];
int pos[N];
int n,m;
int cmp(int x,int y)
{
	if(a[x]/(w[x]*1.0)==a[y]/(w[y]*1.0)&&a[x]==a[y]) return x<y;
	else if(a[x]/(w[x]*1.0)==a[y]/(w[y]*1.0)) return a[x]>a[y];
	else return a[x]/(w[x]*1.0)>a[y]/(w[y]*1.0);
}
int solve1()
{
	int aans=0;
	for(int i=0;i<1<<n;i++)
	{
		for(int j=1;j<=n;j++)
		{

			pos[j]=j;
			if((i>>(j-1))&1==1) w[j]=2;
			else w[j]=1;
		}
		for(int k=1;k<=m;k++) dp[k]=0;
		for(int k=1;k<=n;k++)
		{
			for(int j=m;j>=w[k];j--)
			{
				dp[j]=max(dp[j],dp[j-w[k]]+a[k]);
			}
		}
		int mm=m;
		int ans=0;
		sort(pos+1,pos+1+n,cmp);
		for(int k=1;k<=n;k++)
		{
			if(mm>=w[pos[k]]) mm-=w[pos[k]],ans+=a[pos[k]];
		}
		if(ans>=dp[m]) aans++;
	}
	return aans;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	int t=T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(C<=5) cout<<solve1()<<'\n';
		if(C==16)
		{
			int aans=(1<<n)-1;
			for(int i=1;i<=n;i++) w[i]=2,pos[i]=i;
			for(int k=1;k<=n;k++)
			{
				for(int j=m;j>=w[k];j--)
				{
					dp[j]=max(dp[j],dp[j-w[k]]+a[k]);
				}
			}
			int mm=m;
			int ans=0;
			sort(pos+1,pos+1+n,cmp);
			for(int k=1;k<=n;k++)
			{
				if(mm>=w[pos[k]]) mm-=w[pos[k]],ans+=a[pos[k]];
			}
			//cout<<ans<<" "<<dp[m]<<'\n';
			if(ans>=dp[m]) aans++;
			cout<<aans<<endl;
		}
	}
	return 0;
}

