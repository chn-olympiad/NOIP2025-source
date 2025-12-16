#include<iostream>
#include<cstdio>
#include<cstring>
#define ll long long
using namespace std;
const int N=8010;
ll sum,maxx,n,m,cnt,h[N],tot=-1,T,b[N],dp[N];
struct node{
	ll next,to;
}a[N*2];
void add(ll x,ll y)
{
	a[++cnt].next=h[x];
	a[cnt].to=y;
	h[x]=cnt;
}
void cc()
{
	ll sum=0;
	for(ll i=1;i<=n;i++)
	sum+=i;
	printf("%lld",sum);
}
void dfs(ll nw,ll fa)
{
	if(!b[nw])
	{
		
		return;
	}
	for(ll i=h[nw];i;i=a[i].next)
	{
		if(nw==1){maxx=max(tot,maxx);tot=-1;}
		ll to=a[i].to;
		if(to==fa)continue;
		dfs(to,nw);
//		if(nw==1)continue;
//		tot++;
//		if(!b[to]){if(tot==0)sum+=tot+1;}
//		else sum+=tot+1;
	}
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&m);
		if(m==n-1){cc();break;}
		memset(b,0,sizeof(b));
		memset(dp,0,sizeof(dp));
		sum=0;tot=0;
		maxx=0;
		cnt=0;
		for(ll i=2,x;i<=n;i++)
		{
			scanf("%lld",&x);
			dp[i]=dp[x]+1;
			add(x,i);
			add(i,x);
			b[x]=1;
		}
		dfs(1ll,0ll);
		sum+=maxx+1;
		printf("%lld\n",sum);
	}
	
	return 0;
}

