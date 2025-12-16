#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=5e3+5,N1=1e5+5;
const int M=998244353;
int x,t;
int n,m;
int max1;
int ans;
int dp[N1];
struct candy
{
	int val,id,w,yw;
	bool operator < (const candy &k) const
	{
		if(val==k.val)
		{
			if(yw==k.yw) return id<k.id;
			else return yw>k.yw;
		}
		else return val>k.val;
	}
}a[N],a1[N],a2[N];

void check()
{
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
		for(int j=m;j>=a1[i].w;j--)
			dp[j]=max(dp[j],dp[j-a1[i].w]+a1[i].val*a1[i].w/2);
	for(int i=1;i<=n;i++) a2[i]=a1[i];
	sort(a2+1,a2+n+1);
	int cnt=0,num=0;
	for(int i=1;i<=n;i++)
	{
		if(cnt+a2[i].w<=m)
		{
			cnt+=a2[i].w;
			if(a2[i].w==1) num+=a2[i].val/2;
			else num+=a2[i].val;
		}
	}
	if(dp[m]==num) ans++;
	ans%=M;
//	printf("%lld\n",dp[m]);
}

void dfs(int x,bool b)
{
	if(x==n)
	{
		check();
		return;
	}
	a1[x+1].w=2;
	dfs(x+1,1);
	a1[x+1].w=1;
	a1[x+1].val*=2;
	dfs(x+1,0);
	a1[x+1].val/=2;
}

int abc(int x,int y)
{
	int num=x%M,ans=1;
	while(y)
	{
		if(y&1) ans=ans*num%M;
		num=num*num%M;
		y=y>>1;
	}
	return ans;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&x,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		max1=ans=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i].val);
			a[i].id=i;
			a1[i].val=a[i].val;
			a1[i].id=i;
			a1[i].yw=a[i].val;
		}
		int num=a[1].val;bool b=0;
		for(int i=2;i<=n;i++) if(a[i].val!=num)
		{
			b=1;
			break;
		}
		if(!b)
		{
			ans=abc(2,n);
			printf("%lld\n",ans);
			continue;
		}
		a1[1].w=2;
		dfs(1,1);
		a1[1].w=1;
		a1[1].val*=2;
		dfs(1,0);
		a1[1].val/=2;
		printf("%lld\n",ans);
	}
	return 0;
}