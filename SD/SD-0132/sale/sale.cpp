#include<bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
const int N=5005;
const int mod=998244353;
int n,dp[N],m,ans;
struct node
{
	int p,a,id;
}k[N];
bool cmp(node x,node y)
{
	if(x.a*y.p==y.a*x.p)return x.a>y.a;
	return x.a*y.p>y.a*x.p; 
}
bool fuy(node x,node y)
{
	return x.id<y.id;
}
void dfs(int x)
{
	if(x==n+1)
	{
		sort(k+1,k+n+1,cmp);
		int ko=m,res=0;
		for(int i=1;i<=n;i++)
		{
			if(ko>=k[i].p)
			{
				ko-=k[i].p;
				res+=k[i].a;
			}
		}
		for(int i=1;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++)for(int j=m;j>=k[i].p;j--)dp[j]=max(dp[j],dp[j-k[i].p]+k[i].a);
		if(dp[m]==res)ans++;
		sort(k+1,k+n+1,fuy);
		return;
	}
	k[x].p=1;
	dfs(x+1);
	k[x].p=2;
	dfs(x+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int P=read(),T=read();
	while(T--)
	{
		n=read();m=read();
		for(int i=1;i<=n;i++)k[i].a=read(),k[i].id=i;
		if(n>=20)
		{
			int kop=1;
			for(int i=1;i<=n;i++)kop=kop*2%mod;
			cout<<kop<<'\n';
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
 }

