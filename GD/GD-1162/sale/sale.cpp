#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const ll mod=998244353;
int n,m,a[N],w[N],t[N],ans=0;

bool cmp(int x,int y)
{
	if(a[x]*w[y]!=a[y]*w[x]) return (a[x]*w[y]>a[y]*w[x]);
	else if(a[x]!=a[y]) return (a[x]>a[y]);
	else return (x<y);
}

void dfs(int x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++)
			t[i]=i;
		sort(t+1,t+1+n,cmp);
		ll v1=0,v2=0,tot=m;
		vector<ll> p,y;
		p.clear();
		y.clear();
		p.push_back(0),y.push_back(0);
		for(int i=1;i<=n;i++)
		{
			if(w[i]==1) p.push_back(a[i]);
			else y.push_back(a[i]);
		}
		int xlen=(int)p.size(),ylen=(int)y.size();
		for(int i=1;i<xlen;i++)
			p[i]+=p[i-1];
		for(int i=1;i<ylen;i++)
		{
			y[i]+=y[i-1];
			if(2*i>m) break;
			v1=max(v1,y[i]+p[min(xlen-1,m-2*i)]);
		} 
		v1=max(v1,p[min(xlen-1,m)]);
		tot=m;
		for(int i=1;i<=n;i++)
			if(tot>=w[t[i]]) v2+=a[t[i]],tot-=w[t[i]];
		if(v1==v2)
			ans++;
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
	return ;
}

ll qpow(ll x,ll y)
{
	ll res=1;
	for(;y;y>>=1)
	{
		if(y&1) res=res*x%mod;
		x=x*x%mod; 
	}
	return res;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",a+i);
		sort(a+1,a+1+n,greater<int>());
		ans=0;
		if(c==18)
		{
			printf("%lld\n",qpow(2ll,n));
			continue;
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
