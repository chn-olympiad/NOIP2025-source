#include<bits/stdc++.h>
using namespace std;
const int N=5010;
struct PII
{
	int x,y,w,xi;
}c[N];
int a[N],v[N];
long long f[N<<1];
bool cmp(PII a,PII b)
{
	if(a.w!=b.w)return a.w>b.w;
	else if(a.x!=b.x)return a.x>b.x;
	else return a.xi<b.xi;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	int C,T;
	scanf("%d %d",&C,&T);
	while(T--)
	{
		int n,m;
		long long ans=0;
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;++i)scanf("%d",&a[i]);
		for(int base=0;base<1<<n;++base)
		{
			memset(f,0,sizeof f);
			int xbase=base,xm=m;
			for(int i=1;i<=n;++i)
			{
				v[i]=(xbase&1)+1;
				xbase>>=1;
			}
			for(int i=1;i<=n;++i)
			{
				c[i].w=2*a[i]/v[i];
				c[i].x=a[i];
				c[i].y=v[i];
				c[i].xi=i;
			}
			sort(c+1,c+n+1,cmp);
			long long s=0;
			for(int i=1;i<=n;++i)
			{
				if(xm>=c[i].y)
				{
//					printf("buy:%d(%d)\n",c[i].xi,c[i].y);
					xm-=c[i].y;
					s+=c[i].x;
				}
				if(xm==0)break;
			}
			for(int i=1;i<=n;++i)
				for(int j=m;j>=v[i];--j)
					f[j]=max(f[j],f[j-v[i]]+a[i]);
//			cout<<s<<' '<<f[m]<<"\n";
			ans+=(s>=f[m]);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
