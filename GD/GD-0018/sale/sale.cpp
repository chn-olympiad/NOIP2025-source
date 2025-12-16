#include<bits/stdc++.h>
#define fo(i,l,r) for(int i=(l);i<=(r);++i)
#define fd(i,l,r) for(int i=(l);i>=(r);--i)
#define fu(i,l,r) for(int i=(l);i<(r);++i)
#define pi pair<int,int>
#define eb emplace_back
#define vi vector<int>
#define fi first
#define se second
#define ll long long
using namespace std;
const int N=5007,mo=998244353;
int n,m,a[N],c[N][N],tmp[N];
ll e[N];
ll ksm(ll x,int y){ll s=1;for(;y;y>>=1,x=x*x%mo)if(y&1)s=s*x%mo;return s;}
int C(int x,int y){return x<y||y<0?0:c[x][y];}
void add(int &x,int y){x+=y;if(x>=mo)x-=mo;}
void init(int n)
{
	e[0]=1;fo(i,1,n) e[i]=e[i-1]*2%mo;
	fo(i,0,n)
	{
		c[i][0]=1;
		fo(j,1,i) c[i][j]=(c[i-1][j-1]+c[i-1][j])%mo;
	}
}
int calc(int x,int y,int z)
{
	return z<x?0:C(x+y,z-x);
}
void work()
{
	scanf("%d%d",&n,&m);
	fo(i,1,n) scanf("%d",&a[i]);
	sort(a+1,a+n+1);
	if(m==1){printf("%lld\n",e[n]);return;}
	ll ans=0;
	fo(x,1,n)
	{
		int z=0;
		fo(y,x+1,n) if(x!=y&&a[y]<a[x]*2)
		{
			while(z<n&&a[z+1]<min((a[y]+1)>>1,a[y]-a[x])) z++;
			int w=calc(n-y,y-x-1,m-2);
			add(tmp[z],w);
			if(a[y]>a[x]) add(tmp[1],w);
		}
	}
	fo(i,0,n) ans=(ans+tmp[i]*(e[i]-1))%mo,tmp[i]=0;
	printf("%lld\n",(e[n]+mo-ans)%mo);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init(N-1);
	int T;scanf("%*d%d",&T);
	while(T--) work();
}
