#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e4+7;
const ll mod=998244353;
ll ksm(ll x,ll y)
{
	ll rtn=1;
	for(;y;y>>=1)
	{
		if(y&1)rtn=rtn*x%mod;
		x=x*x%mod;
	}
	return rtn;
}
ll c_2[N],jc[N],fjc[N];
void ycl()
{
	c_2[0]=1,jc[0]=1;
	for(int i=1;i<=10002;i++)
		c_2[i]=c_2[i-1]*2%mod,jc[i]=jc[i-1]*i%mod;
	fjc[10002]=ksm(jc[10002],mod-2);
	for(int i=10001;i>=0;i--)
		fjc[i]=fjc[i+1]*(i+1)%mod;
}
int read()
{
	int x=0,y=1;char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')y=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
		x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
	return x*y;
}
int n,m;
struct candy
{
	int a,w,id;
}d[N];
int ld[N],rd[N];
bool cmp(candy x,candy y)
{
	if(x.a*y.w!=x.w*y.a)return x.a*y.w>x.w*y.a;
	if(x.a!=y.a)return x.a>y.a;
	return x.id<y.id;
}
int na[N],nb[N];
ll C(int x,int y)
{
	if(x<y||x<0||y<0)return 0;
	return (jc[x]*fjc[y]%mod)*fjc[x-y]%mod;
}
ll get1(int x,int y,int z)
{
	ll rtn=0;
	for(int i=z-2*y;i<=x;i++)
		rtn=(rtn+C(x,i)*C(y,z-y-i))%mod;
//	printf("%d %d %d %lld ***\n",x,y,z,rtn);
	return rtn;
}
ll get2(int x)
{
	return c_2[x];
}
ll ans;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ycl();
	int c,t;c=read(),t=read();
	for(;t;t--)
	{
		ans=0;
		n=read(),m=read();
		for(int i=1;i<=n;i++)
		{
			d[i].a=d[i+n].a=read();
			d[i].id=d[i+n].id=i;
			d[i].w=1,d[i+n].w=2;
		}
		sort(d+1,d+1+n*2,cmp);
		for(int i=1;i<=n*2;i++)
			if(d[i].w==1)ld[d[i].id]=i;
			else rd[d[i].id]=i;
		for(int i=1;i<=n*2;i++)
			if(d[i].w==1)na[i]=na[i-1]+1,nb[i]=nb[i-1];
			else na[i]=na[i-1],nb[i]=nb[i-1]+1;
		d[n*2+1].a=0,na[n*2+1]=nb[n*2+1]=n+1;
//		for(int i=1;i<=n*2;i++)
//			printf("%d:%d %d %d\n",i,d[i].a,d[i].w,d[i].id);
//		for(int i=1;i<=n;i++)
//			printf("%d %d\n",ld[i],rd[i]);
		for(int i=1;i<=n*2;i++)
		{
			if(d[i].w==1)continue;
			int l=i-1,r=i+1,qd1;
			for(;l>ld[d[i].id];l--)
			{
				if(d[l].w==2){;}
				else
				{
					for(;r<=n*2&&(d[r].w==2||d[i].a<=d[l].a+d[r].a);r++)
						if(d[r].w==1);//printf("%d<=%d+%d\n",i,l,r);
					if(d[i].a<=d[l].a+d[r].a)continue;
					qd1=nb[i]-nb[l]-1;
					ll add=get1(na[l-1]-qd1-1-nb[l-1],nb[l-1],m-2-qd1)*get2(n-na[r]+1)%mod;
	//				printf("%d:%d %d %lld\n",i,l,na[r],add);
					ans=(ans+add)%mod;
				}
			}
		}
		printf("%lld\n",(c_2[n]-ans+mod)%mod);
	//	if(t==997)break;
	}
	return 0;
}
