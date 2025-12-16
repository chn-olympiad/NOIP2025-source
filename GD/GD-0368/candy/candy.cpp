#include<bits/stdc++.h>
using namespace std;
const int N=3e7+5;
typedef long long ll;
struct node{ll x,y,w;}a[N];
ll pos,w[N],v[N],f[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++)scanf("%lld%lld",&a[i].x,&a[i].y),a[i].w=a[i].x+a[i].y;
	for(ll i=1;i<=n;i++)
	{
		ll mx=0;//最多选几件
		if(m%a[i].w==0)mx=m/a[i].w*2;
		else mx=m/a[i].w*2+m/a[i].x;
		//printf("gs:%d %d\n",i,mx);
		/*for(ll j=1;j<=mx;j++)
		{
			if(j%2==1)lstw+=a[i].x,lstv++,w[++pos]=lstw,v[pos]=lstv;
			else lstw+=a[i].y,lstv++,w[++pos]=lstw,v[pos]=lstv;
		}*/
		int t=mx;
		for(ll j=1;j<=t;j<<=1)
		{
			if(j==1)w[++pos]=a[i].x,v[pos]=1;
			else w[++pos]=(j/2)*a[i].w,v[pos]=j;
			t-=j;
		}
		if(t)w[++pos]=(t/2)*a[i].w+a[i].x,v[pos]=t;
		for(ll j=2;j<=mx;j<<=1)
		{
			w[++pos]=(j/2)*a[i].w,v[pos]=j;
			mx-=j;
		}
		if(mx)w[++pos]=(mx/2)*a[i].w+a[i].x,v[pos]=mx;
	}
	//for(int i=1;i<=pos;i++)printf("%d %d\n",v[i],w[i]);
	for(ll i=1;i<=pos;i++)
	{
		for(ll j=m;j>=w[i];j--)
		{
			f[j]=max(f[j],f[j-w[i]]+v[i]);
			//printf("%d\n",f[j]);
		}
	}
	printf("%lld\n",f[m]);
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
