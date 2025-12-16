#include<bits/stdc++.h>
using namespace std;
const int N=5010;
struct node{
	long long a,w;
	double xjb;
}stu[N],jstu[N];
int n,m;
long long dp[2*N];
bool cmp(node a,node b)
{
	return a.xjb>b.xjb;
}
int ans=0;
void dfs(int now)
{
	if(now==n+1)
	{
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++)
		{
			for(int W=m;W>=(stu[i].w);W--)
			{
				dp[W]=max(dp[W-stu[i].w]+stu[i].a,dp[W]);
			}
			jstu[i].a=stu[i].a;
			jstu[i].w=stu[i].w;
		}
		
		for(int i=1;i<=n;i++)
		{
			double aa=(double)jstu[i].a,ww=jstu[i].w;
			jstu[i].xjb=aa/ww;
		}
		sort(jstu+1,jstu+1+n,cmp);
		long long asum=0,m1=m;
		for(int i=1;i<=n;i++)
		{
			if(m1>=jstu[i].w)
			{
				m1-=jstu[i].w;
				asum+=jstu[i].a;
			}
		}
		if(asum>=dp[m])
		{
			ans++;
		}
		return;
	}
	stu[now].w=2;
	dfs(now+1);
	stu[now].w=1;
	dfs(now+1);
}
int main()
{
	freopen("sale.in","r",stdin);
//	freopen("sale.out","r",stdout);safhldkjfadsgkefhdaosfhafwouwaefilfsadfhsalfhairuyghsdlafhsdaf 
    freopen("sale.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>stu[i].a;
			stu[i].w=1;
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
//不是，为啥这暴力连测试点1~3都过不了啊 
