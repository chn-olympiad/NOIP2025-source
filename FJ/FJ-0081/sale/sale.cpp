#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,mod=998244353;
int c,T,n,m,ans;
ll a[N],f[2*N];
ll mx,val;
struct node{ll a,w; int id;}b[N];
bool cmp(node x,node y){return x.a*y.w>y.a*x.w||x.a*y.w==y.a*x.w&&x.a>y.a;}
bool cmpid(node x,node y){return x.id<y.id;}
int power(int x,int y)
{
	int res=1;
	for(;y;y>>=1)
	{
		if(y&1) res=1ll*res*x%mod;
		x=1ll*x*x%mod;
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	if(c>=0&&c<=5)
	{
		while(T--)
		{
			scanf("%d%d",&n,&m),ans=0;
			for(int i=1;i<=n;i++) scanf("%lld",&b[i].a),b[i].id=i;
			for(int zt=0;zt<(1<<n);zt++)
			{
				sort(b+1,b+1+n,cmpid);
				for(int i=1;i<=n;i++) b[i].w=((zt>>(i-1))&1)?1:2;
				sort(b+1,b+1+n,cmp);
				for(int i=0;i<=m;i++) f[i]=0;
				for(int i=1;i<=n;i++)
				{
					for(int j=m;j>=b[i].w;j--) f[j]=max(f[j],f[j-b[i].w]+b[i].a);
				}
				mx=val=0;
				for(int i=0;i<=m;i++) mx=max(mx,f[i]);
				int mm=m;
				for(int i=1;i<=n;i++) if(mm>=b[i].w) mm-=b[i].w,val+=b[i].a;
				if(mx==val) ans++;
			}
			for(int i=1;i<=n;i++) b[i].id=b[i].a=b[i].w=0;
			printf("%d\n",ans);
		}
	}
	if(c==18)
	{
		while(T--)
		{
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
			printf("%d\n",power(2,n));
		}
	}
	return 0;
}
