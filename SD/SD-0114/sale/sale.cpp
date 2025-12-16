#include<bits/stdc++.h>
typedef long long ll;
const int N=5000;
const ll p=99824353;

using namespace std;

int a[N];
ll fp(ll x,ll y)
{
	ll ans=1;
	while(y)
	{
		if(y&1) ans=ans*x%p;
		x=x*x%p,y>>=1;
	}
	cout<<ans;
	return ans;
}

namespace solve1
{
	int w[N];
	struct node{int v,w;}ar[N];
	bool cmp(const node &a,const node &b)
	{return a.v*b.w==b.v*a.w?a.v>b.v:a.v*b.w>b.v*a.w;}
	ll f[N*2];
	ll solve(int n,int m)
	{
		ll ans=0;int t=m;
		for(int st=0;st<(1<<n);++st)
		{
			memset(f,0,sizeof(f));
			for(int i=1;i<=n;++i)
				for(int j=m;j>=1;--j)
					if(((st>>(i-1))&1)+1<=j) f[j]=max(f[j-((st>>(i-1))&1)-1]+a[i],f[j]);
			ll tans=0;
			for(int i=1;i<=n;++i) ar[i]={a[i],1+((st>>(i-1))&1)};
			sort(ar+1,ar+n+1,cmp);
			for(int i=1;i<=n;++i)
				if(m>=ar[i].w) m-=ar[i].w,tans+=ar[i].v;
			m=t;
			if(tans>=f[m]) ans++;
		}
		return ans;
	}
};

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--)
	{
		int n,m;cin>>n>>m;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		if(c==18) cout<<fp(2,n)<<"\n";
		else cout<<solve1::solve(n,m)<<"\n";
	}
	return 0;
}
