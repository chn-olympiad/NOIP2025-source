#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
const int MOD=998244353;
const int M=1e6+5;
struct s{
	double p;
	int yj;
};
int c,t,cnt;
int a[N];
int dp[M];
bool w[N];
int n,m;
bool permu()
{
	if(!w[n])
	{
		w[n]=1;
		return 1;
	}
	else
	{
		int p=n-1;
		while(w[p])
		{
			w[p]=0;
			p--;
			if(p==0) return 0;
		}
		w[n]=0;
		w[p]=1;
		return 1;
	} 
}
bool cmp(s x,s y)
{
	if(x.p==y.p)
	{
		if(x.yj==y.yj) return 0;
		return a[x.yj]>a[x.yj];
	}
	return x.p>y.p;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		do
		{
			for(int i=1;i<=m;i++)
			{
				dp[i]=0;
			}
			for(int i=1;i<=n;i++)
			{
				for(int j=m;j>=w[i]+1.0;j--)
				{
					dp[j]=max(dp[j],dp[j-w[i]-1]+(int)a[i]);
				}
			}
			int ans=dp[m],cp=0;
			s xjb[n+5];
			for(int i=1;i<=n;i++)
			{
				xjb[i].p=(double)a[i]/(w[i]+1.0);
				xjb[i].yj=i;
			}
			sort(xjb+1,xjb+1+n,cmp);
			int p=m;
			for(int i=1;i<=n;i++)
			{
				if(p>=w[xjb[i].yj]+1)
				{
					p-=w[xjb[i].yj]+1;
					cp+=a[xjb[i].yj];
				}
			}
			if(cp==ans) cnt++;
		}while(permu());
		for(int i=1;i<=n;i++)
		{
			a[i]=0;
			w[i]=0;
		}
		cout<<(cnt%MOD)<<'\n';
		cnt=0;
	}
	return 0; 
}
