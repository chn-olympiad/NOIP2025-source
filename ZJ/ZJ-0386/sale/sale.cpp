#include<bits/stdc++.h>
using namespace std;

struct candy
{
	long long a,w,id;
}can[5005];

long long mod=998244353;
long long c,t;
long long n,m,ans;
long long dp[10005];

bool cmp_xjb(candy x,candy y)
{
	if(x.a*1.0/x.w != y.a*1.0/y.w)return x.a*1.0/x.w>y.a*1.0/y.w;
	else if(x.a!=y.a)return x.a>y.a;
	else return x.id<y.id;
}

bool cmp_id(candy x,candy y)
{
	return x.id<y.id;
}

bool check()
{
	long long m_temp=m,rres=0;
	sort(can+1,can+1+n,cmp_xjb);
	
	//test
	//pr();
	
	for(long long i=1;i<=n;i++)
	{
		if(m>=can[i].w)
		{
			m-=can[i].w;
			rres+=can[i].a;
		}
		
		//test
		//prlong longf("rres=%d,m=%d\n",rres,m);
	}
	m=m_temp;
	for(long long i=1;i<=m;i++)dp[i]=0;
	for(long long i=1;i<=n;i++)
	{
		for(long long j=m;j>=1;j--)//ÓÃÇ® 
		{
			if(j>=can[i].w&& dp[j-can[i].w]+can[i].a >dp[j])
			{
				dp[j]= dp[j-can[i].w]+can[i].a ;
				
				//test
				//prlong longf("dp[%d] have been updated to %d\n",j,dp[j]);
			}	
		}
	}
	sort(can+1,can+1+n,cmp_id);
	if(rres==dp[m])return 1;
	else return 0;
}

void dfs(long long k)
{
	if(k==n+1)
	{
		if(check()==1)
		{
			ans++;
			if(ans>=mod)ans-=mod;
		}
		return;
	}
	can[k].w=1;
	dfs(k+1);
	can[k].w=2;
	dfs(k+1);
	return;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(long long i=1;i<=n;i++)
		{
			scanf("%d",&can[i].a);
			can[i].id=i;
		}
		dfs(1);
		cout<<ans<<"\n";
		ans=0;
	}
	return 0;
}
