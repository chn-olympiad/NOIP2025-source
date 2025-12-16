#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10,R=998244353;
ll n,m,C,t;
ll a[N];
struct node{
	ll bh,yj;
}b[N],c[N];
bool cmp(node n1,node n2)
{
	if(n1.yj==n2.yj) return n1.bh<n2.bh;
	return n1.yj>n2.yj;
}
ll dd[N],ww[N];
bool chk(ll mx)
{
	memset(dd,0,sizeof(dd));
	for(ll i=1;i<=n;i++)
	{
		for(ll j=m;j>=0;j--)
		{
			if(j>=ww[i])
			  dd[j]=max(dd[j],dd[j-ww[i]]+a[i]);
		}
	}
	return mx>=dd[m];
}
void baoli()
{
	ll ans=0;
	for(ll i=0;i<(1<<n);i++)
	{
		for(ll j=1;j<=n;j++)
		{
			c[j].yj=b[j].yj*2;c[j].bh=b[j].bh;
			if(i&(1<<(j-1))) c[j].yj/=2;
		}
		sort(c+1,c+n+1,cmp);
		ll mm=m,mx=0,j;
		for(j=1;j<=n;j++)
		{
			ll bh=c[j].bh;
			if(i&(1<<(bh-1))) ww[bh]=2;
			else ww[bh]=1;
			if(mm<ww[bh]) break;
			else
			{
				mm-=ww[bh];
				mx+=c[j].yj*ww[bh]/2;
			}
			
		}
		if(chk(mx)) ans++;
	}
	printf("%lld\n",ans);
	return;
}
ll ksm(ll di,ll mi)
{
	ll cnt=1;
	if(di<=1||mi<=0) return cnt;
	while(mi)
	{
		if(mi&1) cnt=cnt*di%R;
		di=di*di%R;
		mi>>=1;
	}
	return cnt%R;
}
void solveA()
{
	
	printf("%lld\n",ksm(2,n));
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&C,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		bool fA=true;
		for(ll i=1;i<=n;i++)
		{
			 scanf("%lld",&a[i]);
			b[i].bh=i;
			b[i].yj=a[i];
			if(a[i]!=a[1]) fA=false;
		}
		if(fA) solveA();
		else baoli();
	}
	return 0;
 } 
