#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Maxn=100010;
int n,m,tot,x[Maxn],y[Maxn],f[60*Maxn][2],dp[60*Maxn],ma,ans,a,b,c;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	memset(f,0x3f,sizeof(f));
	memset(dp,0x3f,sizeof(dp));
	f[0][0]=0;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		ma=max(ma,max(m/x[i],m/y[i]));
	}
	if(ma*n>1000000000) ma=2000;
//	cout<<ma<<endl;
	for(int i=1;i<=n;i++)
	{
		int cnt=m/(x[i]+y[i])+1,p=1;
		while(cnt>0)
		{
//			cout<<p<<" "<<cnt<<endl;
			if(cnt<p)
			{
				a=cnt*(x[i]+y[i]);
				b=cnt*2;
				c=y[i];
				for(int j=ma;j>=1;j--)
				{
					if(j-b>=0) f[j][0]=min(f[j][0],f[j-b][0]+a);
					if(j-b+1>=0) f[j][1]=min(f[j][1],f[j-(b-1)][0]+a-c);
					if(j-b>=0) f[j][1]=min(f[j][1],f[j-b][1]+a);
//					cout<<f[j][1]<<" ";
					if(f[j][0]<=m) ans=max(ans,j);
					if(f[j][1]<=m) ans=max(ans,j);
				}
//				cout<<endl;
				break;
			}
			a=p*(x[i]+y[i]);
			b=p*2;
			c=y[i];
			for(int j=ma;j>=1;j--)
			{
				if(j-b>=0) f[j][0]=min(f[j][0],f[j-b][0]+a);
				if(j-b+1>=0) f[j][1]=min(f[j][1],f[j-(b-1)][0]+a-c);
				if(j-b>=0) f[j][1]=min(f[j][1],f[j-b][1]+a);
				if(f[j][0]<=m) ans=max(ans,j);
				if(f[j][1]<=m) ans=max(ans,j);
			}
			
			cnt-=p;
			p*=2;
		}
		for(int j=ma;j>=1;j--)
		{
			dp[j]=min(dp[j],min(f[j][0],f[j][1])); 
//			cout<<dp[j]<<" ";
			f[j][0]=dp[j];
		}
//		cout<<endl;
	}
	cout<<ans;
}
