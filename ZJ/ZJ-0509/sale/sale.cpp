#include<bits/stdc++.h>
using namespace std;
#define int long long
int const mod=998244353;
int c,T;
int n,m,M,ans;
int a[5001];
int ksm(int x,int y)
{
	int base=x,ret=1;
	while(y)
	{
		if(y&1)
		{
			ret*=base;
			ret%=mod;
		}
		base*=base;
		base%=mod;
		y>>=1;
	}
	return ret;
}
int p[41],dp[41][41];
vector<int> x,y;
struct node{
	int w,opt,xjb;
}t[41];
bool cmp(node t1,node t2)
{
	if(t1.xjb!=t2.xjb)
		return t1.xjb>t2.xjb;
	else
		return t1.w>t2.w;
}
int numt;	
void dfs(int now)
{
	if(now==n+1)
	{
		m=M;
		numt=0;
		x.clear();
		y.clear();
		for(int i=1;i<=n;i++)
		{
			if(p[i]==0)
			{
				x.push_back(a[i]);
				t[++numt]={a[i],0,a[i]*2};
			}
			if(p[i]==1)
			{
				y.push_back(a[i]);
				t[++numt]={a[i],1,a[i]};
			}
		}
		sort(t+1,t+n+1,cmp);
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			if(t[i].opt==0)
				if(m>=1)
				{
					m-=1;
					sum+=t[i].xjb/2;
				}
			if(t[i].opt==1)
				if(m>=2)
				{
					m-=2;
					sum+=t[i].xjb;
				}	
		}
		memset(dp,0,sizeof(dp));
		if(p[1]==0)
			dp[1][1]=a[1];
		else
			dp[1][2]=a[1];
		for(int i=1;i<n;i++)
			for(int j=0;j<=M;j++)
			{
				if(p[i+1]==0)
					if(j<M)
						dp[i+1][j+1]=max(dp[i][j]+a[i+1],dp[i+1][j+1]);
				if(p[i+1]==1)
					if(j<=M-2)
						dp[i+1][j+2]=max(dp[i][j]+a[i+1],dp[i+1][j+2]);
				dp[i+1][j]=max(dp[i][j],dp[i+1][j]);
			}
		int ret=0;
		for(int j=0;j<=M;j++)
		 ret=max(dp[n][j],ret);
		if(sum==ret)
			ans++;
		return ;
	}
	p[now]=0;
	dfs(now+1);
	p[now]=1;
	dfs(now+1);
}
void pts1()
{
	while(T--)
	{
		cin>>n>>M;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
}	
void pts7()
{
	while(T--)
	{
		cin>>n>>m;
		ans=ksm(2,n);
		//cout<<ans<<'\n';
		for(int i=1;i<=n;i++)
			cin>>a[i];
		//cout<<"*"<<'\n';
		sort(a+1,a+n+1);
		for(int i=1;i<=n-1;i++)
		{
			if(2*a[i]>a[n])
			{
				ans=(ans-1+mod)%mod;
				//cout<<i<<'\n';
				for(int j=1;j<=i-1;j++)
				{
					
					if(a[i]+a[j]<a[n])
					{
						//cout<<i<<" "<<j<<" "<<a[i]+a[j]<<'\n';
						ans=(ans-ksm(2,j-1)+mod)%mod;
					}
				}
			}
			/*for(int j=i+1;j<=n-1;j++)
			{
				if(2*(a[i]+a[j])>a[n] && a[i]+a[j]<a[n])
				{
					cout<<i<<" "<<j<<'\n';
					ans=(ans-ksm(2,i-1)+mod)%mod;
				}	
			}*/
		}
		cout<<ans<<'\n';
	}
}	
void ptsA()
{
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		ans=ksm(2,n);
		cout<<ans<<'\n';
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	if((7<=c && c<=9) || (14<=c && c<=15))
		pts7();
	else if(c==18)
		ptsA();
	else
		pts1();
	
	return 0;
	//cout<<ksm(2,3);
}
