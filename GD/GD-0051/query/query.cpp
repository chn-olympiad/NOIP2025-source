#include<bits/stdc++.h>
#define file(NAME)\
	freopen(NAME".in","r",stdin);\
	freopen(NAME".out","w",stdout);
#define ll long long
#define rep(i,x,y) for(int i=x,y_=y;i<=y_;i++)
#define per(i,x,y) for(int i=y,x_=x;i>=x_;i--)
using namespace std;
const int N=1e4+5,M=0,P=998244353;
int n,a[N],q,u,v;
ll pre[N],s[N],mx;
multiset<ll,greater<ll>> t;
unsigned ll z;
int main()
{
	file("query");
	scanf("%d",&n);
	rep(i,1,n) scanf("%d",&a[i]),pre[i]=pre[i-1]+a[i];
	int lim;
	if(n<=3000) lim=n;
	else lim=32;
	ll f[n+5][lim+5];
	memset(f,128,sizeof(f));
	rep(i,1,lim)
	{
		t.clear();
		rep(j,i,n) s[j]=pre[j]-pre[j-i];
		rep(j,1,n)
		{
			if(j+i-1<=n) t.insert(s[j+i-1]);
			f[j][i]=*t.begin();
			if(j>=i) t.erase(t.find(s[j]));
		}
	}
	scanf("%d",&q);
	while(q--)
	{
		scanf("%d%d",&u,&v),z=0;
		rep(i,1,n)
		{
			mx=-1e18;
			rep(j,u,v) mx=max(mx,f[i][j]);
			z^=1ull*i*mx;
		}
		printf("%llu\n",z);
	}
	return 0;
}
