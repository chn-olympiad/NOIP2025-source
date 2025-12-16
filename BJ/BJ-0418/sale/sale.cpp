#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5005;
int c,t,n,m,P,q[N],aa;
struct node
{
	int v,id,xjb;
}a[N];
long long p[N];
bool cmp(node x,node y)
{
	if(x.v==y.v) return x.id>y.id;
	return x.v<y.v;
}
bool cmp1(node x,node y)
{
	return x.xjb>y.xjb;
}
void DP()
{
	int dp[105][105],ans=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(j>=q[i]) dp[i][j]=max(dp[i-1][j],dp[i-1][j-q[i]]+a[i].v);
			ans=max(ans,dp[i][j]);
		}
	}
//	cout<<ans<<" "<<aa<<endl;
	if(ans>aa) P++;
	return ;
}
void work(int s)
{
	for(int i=1;i<=n;i++)
	{
		if((s>>i)&1) q[i]=2;
		else q[i]=1;
	}
	for(int i=1;i<=n;i++) a[i].xjb=a[i].v/q[i];
	sort(a+1,a+1+n,cmp1);
	long long M=m;
	for(int i=1;i<=n;i++)
	{
		if(M>=q[i]) M-=q[i],aa+=a[i].v;
	}
	DP();
	aa=0;
}
void dfs(int x,int s)
{
	if(x==n+1) 
	{
		work(s);
		return;
	}
	dfs(x+1,s+(1<<x));
	dfs(x+1,s);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	p[0]=1;
	for(int i=1;i<=5000;i++)
	{
		p[i]=p[i-1]*2;
		p[i]%=mod;
	}
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i].v,a[i].id=i;
		sort(a+1,a+1+n,cmp);
		if(c==18||c==16) 
		{
			cout<<p[n]<<"\n";
			continue;
		}
		if(c==17)
		{
			int s=0;
			//cout<<a[1].v<<" "<<a[2].v<<endl;
			if((a[2].v/2<a[1].v||(a[2].v/2==a[1].v&&a[1].id<a[2].id))&&a[2].v>a[1].v) s=1;
			cout<<p[n]-s<<"\n";
			continue;
		}
		if((c>=7&&c<=9)||(c>=14&&c<=15))
		{
			long long ans=p[n];
			for(int i=n-1;i>=1;i--)
			{
				bool F=0;
				if((a[n].v/2<a[i].v||(a[n].v/2==a[i].v&&a[n].id>a[i].id))&&a[n].v>a[i].v)
				{
					for(int j=i-1;j>=1;j--)
					{
						if(a[j].v+a[i].v<a[n].v||(a[j].v+a[i].v==a[n].v&&a[j].id<a[n].id))
						{
						//	cout<<j<<endl;
							ans-=p[j];
							F=1;
							break;
						}
					}
					if(F==0) ans--;
				}
			}
			cout<<ans<<"\n";
			continue;
		}
		if(c<=5)
		{
			dfs(1,0);
			cout<<p[n]-P<<"\n";
			P=0;
			aa=0;
			continue;
		}
	}
}
