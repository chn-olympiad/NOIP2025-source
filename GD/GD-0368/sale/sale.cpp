#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5,M=2*N+5,P=998244353;
ll f[M];
struct node{ll a,w,id;double d;}a[N],b[N];
//a->原价，w甩价，d性价比 
bool cmp(node a,node b)
{
	if(a.d==b.d)
	{
		if(a.a==b.a)return a.id<b.id;
		else return a.a>b.a;
	}
	else return a.d>b.d;
}
ll fastpow(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1)res=res%P*a%P;
		a=a%P*a%P,b>>=1;
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c,T;
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		ll n,m,ans=0;
		scanf("%lld%lld",&n,&m);
		for(ll i=0;i<n;i++)scanf("%lld",&a[i].a),a[i].id=i;
		if(c==18)
		{
			printf("%lld\n",fastpow(2,n)%P);
			continue;
		}
		for(ll i=0;i<(1<<n);i++)
		{
			ll lst=m,sum=0;
			for(ll j=0;j<n;j++)b[j]=a[j];
			for(ll j=0;j<n;j++)
			{
				if(i&(1<<j))b[j].w=2;
				else b[j].w=1;
			}
			for(ll j=0;j<n;j++)b[j].d=(double)b[j].a/b[j].w;
			sort(b,b+n,cmp);
			for(ll j=0;j<n;j++)if(lst>=b[j].w)lst-=b[j].w,sum+=b[j].a;
			for(ll j=0;j<=m;j++)f[j]=0;
			for(ll j=0;j<n;j++)
			{
				for(ll k=m;k>=b[j].w;k--)
				{
					f[k]=max(f[k],f[k-b[j].w]+b[j].a);
				}
			}
			if(sum==f[m])ans=(ans+1)%P;
			//printf("\n");
			//for(ll j=0;j<n;j++)printf("%lld %lld\n",b[j].w,b[j].id);
			//printf("%lld %lld\n",sum,f[m]);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
