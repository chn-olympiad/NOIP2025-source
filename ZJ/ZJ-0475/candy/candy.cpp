#include<bits/stdc++.h>
const int slen1=1e3+10;
const int slen2=1e4+10;
using namespace std;
int n,dp[slen1][slen2],t=1,ans,v;
long long m;
struct info
{
	int x,y,yxj;
}a[slen1];
bool cmp(info l,info r)
{
	if(l.x==r.x) return l.y<r.y;
	return l.x<r.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i].x>>a[i].y;
		if(a[i].x<a[i].y) a[i].yxj=1;
		else a[i].yxj=2; 
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;++i)
	{
		t=1;v=a[i].x;
		for(int j=1;j<=m;++j)
		{
			if(j<v) {dp[i][j]=max(dp[i][j-1],dp[i-1][j]);continue;}
			if(t==1)
			{
				int t1=dp[i-1][j-v]+1,t2=dp[i][j-v]+1,t3=dp[i-1][j],t4=dp[i][j-1];
				if(t1>t3||t1>t4||t2>t3||t2>t4)
				{
					dp[i][j]=max(t1,t2);
					t=1-t;
					v=a[i].y;
				}
				else if((t1==t3||t1==t4||t2==t3||t2==t4)&&a[i].yxj==2)
				{
					dp[i][j]=t1;
					t=1-t;
					v=a[i].y;
					for(int o=j+1;o<=j+v-1;++o) dp[i][o]=dp[i][j];
					j+=v-1;
				}
				else if((t1==t3||t1==t4||t2==t3||t2==t4)&&a[i].yxj==1) dp[i][j]=max(t1,t2);
			}
			else if(t==0)
			{
				int t1=dp[i-1][j-v]+1,t2=dp[i][j-v]+1,t3=dp[i-1][j],t4=dp[i][j-1];
				if(t1>t3||t1>t4||t2>t3||t2>t4)
				{
					dp[i][j]=max(t1,t2);
					t=1-t;
					v=a[i].x;
				}
				else if((t1==t3||t1==t4||t2==t3||t2==t4)&&a[i].yxj==1)
				{
					dp[i][j]=t1;
					t=1-t;
					v=a[i].x;
					for(int o=j+1;o<=j+v-1;++o) dp[i][o]=dp[i][j];
					j+=v-1;
				}
				else if((t1==t3||t1==t4||t2==t3||t2==t4)&&a[i].yxj==2) dp[i][j]=max(t1,t2);
			}
		}
	}
	for(int i=1;i<=n;++i) 
	{
		ans=max(ans,dp[i][m]);
	}
	cout<<ans<<endl;
	return 0;
}