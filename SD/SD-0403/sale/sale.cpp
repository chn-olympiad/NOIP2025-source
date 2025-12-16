#include<bits/stdc++.h>
using namespace std;
const int MAXN=10010;
const int mod=998244353;
int n,m;
long long a[MAXN];
int w[MAXN];
struct node
{
	long long v,p;
	bool operator<(const node &x)const
	{
		if(v==x.v)
		{
			if(a[p]==a[x.p]) return p<x.p;
			else return a[p]>a[x.p];
		}
		else return v>x.v;
	}
};
node c[MAXN];
long long f[MAXN],ans;
void dfs(int p)
{
	if(p>n)
	{
		
		for(int i=1;i<=n;i++)c[i]={a[i]*2/w[i],i};
		sort(c+1,c+n+1);
		int k=m;
		long long num1=0; 
		for(int i=1;i<=n;i++)if(k>=w[c[i].p])k-=w[c[i].p],num1+=a[c[i].p];
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=0;j--)
			{
				if(j-w[c[i].p]>=0)f[j]=max(f[j],f[j-w[c[i].p]]+a[c[i].p]);
			}
		}
		if(num1>=f[m])ans++,ans%=mod;
		for(int j=0;j<=m;j++)f[j]=0;
		return;
	}
	w[p]=1;
	dfs(p+1);
	w[p]=2;
	dfs(p+1);
}
int t;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>t>>t;
	while(t--)
	{
		cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			dfs(1);
			cout<<ans%mod<<"\n";
			ans=0;
	}
	return 0;
}

