#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10;
const ll mod=998244353;
int C,Q;
int n,m,mm,A[N];
ll cnt,Maxn,str[N];
struct node{
	ll a;
	int id,w;
	double p;	
}st[N];
bool cmp(node x,node y)
{
	return x.p>y.p||(x.p==y.p&&x.a>y.a)||(x.p==y.p&&x.a==y.a&&x.id<y.id);
}
void Dfs(int k,ll Ans)
{
	if(k>n)
	{
		Maxn=max(Maxn,Ans);
		return ;
	}
	if(mm>=st[k].w)
	{
		mm-=st[k].w;
		Dfs(k+1,Ans+st[k].a);
		mm+=st[k].w;
	}
	Dfs(k+1,Ans);
	return ;
}
void check()
{
		ll ans=0,money=m;
		for(int i=1;i<=n;++i)
		{
			st[i].w=A[i];
			st[i].a=str[i];
			st[i].p=st[i].a*1.0/(st[i].w*1.0);
		}
		sort(st+1,st+n+1,cmp);
		for(int i=1;i<=n;++i)
		{
			if(money>=st[i].w)
			{
				ans+=st[i].a;
				money-=st[i].w;
			}
			if(money<=0) break;
		}
		Maxn=0;
		mm=m;
		Dfs(1,0);
		if(ans==Maxn)
		{
			++cnt;
			if(cnt>=mod) cnt-=mod;
		}
		return ;
}
void dfs(int k)
{
	if(k>n)
	{
		check();
		return ;
	}
	A[k]=1;
	dfs(k+1);
	A[k]=2;
	dfs(k+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&Q);
	while(Q--)
	{
		scanf("%d%d",&n,&m);
		cnt=0;
		for(int i=1;i<=n;++i)
		{
			scanf("%lld",&str[i]);
			st[i].a=str[i];
			st[i].id=i;
			st[i].w=0;
			st[i].p=0;
		}
		dfs(1);
		printf("%lld\n",cnt%mod);
	}
	return 0;
}
