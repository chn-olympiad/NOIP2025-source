#include <bits/stdc++.h>
#define pb push_back
#define fr first
#define sc second
typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef long double ldb;
using namespace std;

const int N=200005,mod=998244353;
int testid,T,n,m;
int a[N],bz[N],p[N];
struct node{
	int b,w,ah,h;
}c[N];

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	scanf("%d%d",&testid,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]),a[i]*=2;
		
		int ans=0;
		for(int s=0;s<1<<n;s++)
		{
//			system("cls");
			for(int i=1;i<=n;i++)
			{
				bz[i]=0;
				if((1<<i-1)&s) c[i]={a[i],1,a[i],i};
				else c[i]={a[i]/2,2,a[i],i};
//				printf("%d ",c[i].b);
			}
//			puts("");
			sort(c+1,c+1+n,[](auto x,auto y){
				if(x.b!=y.b) return x.b>y.b;
				if(x.ah!=y.ah) return x.ah>y.ah;
				return x.h<y.h;
			});
			
			p[0]=0;
			int now=m,mx2=0;
			for(int i=1;i<=n;i++)
			{
				if(now>=c[i].w)
				{
					now-=c[i].w;
					bz[i]=1;
					if(c[i].w==1) p[++p[0]]=c[i].ah;
				}
				else
				{
					if(c[i].w==2) mx2=max(mx2,c[i].ah);
				}
			}
			
			int flag=1;
			if(p[0]>=2 && mx2)
			{
				sort(p+1,p+1+p[0]);
				if(now==0)
				{
					if(mx2>p[1]+p[2]) flag=0;
				}
				else if(now==1)
				{
					if(mx2>p[1]) flag=0;
				}
			}
			
//			if(s==4)
//			{
//				printf("%d %d\n",flag,p[0]);
//				for(int i=1;i<=n;i++) printf("%d ",c[i].b);
//				return 0;
//			}
			
//			if(!flag) 
//			{
//				printf("%d\n",s);
//			for(int i=1;i<=n;i++)
//			{
//				bz[i]=0;
//				if((1<<i-1)&s) printf("1 ");
//				else printf("2 ");
//			}
//			puts("");
//			}
			
			ans+=flag;
		}
		printf("%d\n",ans);
	}
	return 0;
}

