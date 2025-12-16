#include<iostream>
#include<cstring>
#include<algorithm>
#define int long long
using namespace std;
const int N=10010,MOD=998244353;
struct an
{
	int bh;
	double xjb;
	int yj,cx;
}a[N];
double f[N];
bool cmp(an x,an y)
{
	if(x.xjb==y.xjb&&x.yj==y.yj)return x.bh<y.bh;
	if(x.xjb==y.xjb)return x.yj>y.yj;
	return x.xjb>y.xjb;
} 
bool cmpp(an x,an y)
{
	return x.bh<y.bh; 
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		int n,m,cnt=0;
//		cin>>n>>m;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
//			cin>>a[i].yj;
			scanf("%lld",&a[i].yj);
			a[i].bh=i;
		} 
		for(int zt=0;zt<(1<<n);zt++)
		{
			int sy=m,jz=0;
			sort(a+1,a+1+n,cmpp);
			for(int i=1;i<=n;i++)
			{
				if((zt>>(i-1))&1)a[i].cx=2;
				else a[i].cx=1;
				a[i].xjb=a[i].yj*1.0/(a[i].cx*1.0);
			}
			for(int i=1;i<=m;i++)f[i]=0; 
			for(int i=1;i<=n;i++)
			{
				for(int j=m;j>=a[i].cx;j--)
				{
					f[j]=max(f[j],f[j-a[i].cx]+a[i].yj);
				} 
			} 
			int pos=f[m];
			sort(a+1,a+1+n,cmp);
			for(int i=1;i<=n;i++)
			{
				if(sy>=a[i].cx)
				{
					jz+=a[i].yj;
					sy-=a[i].cx;
				}
			}
			if(jz==pos)cnt++;
//			cout<<zt<<" "<<f[m]<<" "<<jz<<endl;
//			if(zt==4)
//			{
//				for(int i=1;i<=n;i++)
//				{
//					cout<<a[i].xjb<<" "<<a[i].cx<<" "<<a[i].yj<<endl;
//				} 
//			}
		}
//		cout<<cnt%MOD<<endl;
		printf("%lld\n",cnt%MOD);
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
