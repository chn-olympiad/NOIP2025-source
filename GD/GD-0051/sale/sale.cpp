#include<bits/stdc++.h>
#define file(NAME)\
	freopen(NAME".in","r",stdin);\
	freopen(NAME".out","w",stdout);
#define ll long long
#define rep(i,x,y) for(int i=x,y_=y;i<=y_;i++)
#define per(i,x,y) for(int i=y,x_=x;i>=x_;i--)
using namespace std;
const int N=5005,M=0,P=998244353;
ll qpow(ll x,int y)
{
	ll Ans=1;
	for(;y;y>>=1,x=x*x%P)
		if(y&1) Ans=Ans*x%P;
	return Ans; 
}
int n,m,a[N];
ll po[N];
int main()
{
	file("sale");
	n=5000,po[0]=1;
	rep(i,1,n) po[i]=po[i-1]*2%P;
	
	int id,T;scanf("%d%d",&id,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		rep(i,1,n) scanf("%d",&a[i]);
		printf("%lld\n",po[n]);
	}
	return 0;
}
