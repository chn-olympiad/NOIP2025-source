#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=5e3+10;
LL n,m,a[N],w1[N],w2[N],tot;
bool tag[N];
struct zxz { LL x,y; }t[N];
bool cmp(zxz a,zxz b)
{
	LL x=a.x*b.y,y=a.y*b.x;
	if(x==y) return a.x>b.x;
	return x>y;
}
void nai()
{
	sort(t+1,t+n+1,cmp); LL sum=m,ans=0,t1=0,t2=0;
	for(int i=1;i<=n;i++)
	{
		if(t[i].y<=sum) sum-=t[i].y,ans+=t[i].x,tag[i]=1;
		else tag[i]=0;
		if(t[i].y==1) w1[++t1]=t[i].x;
		else w2[++t2]=t[i].x;
	}
	for(int i=1;i<=t1;i++) w1[i]+=w1[i-1];
	for(int i=1;i<=t2;i++) w2[i]+=w2[i-1];
	LL res=0,A,B;
	for(int i=0;i<=t2;i++)
		if(i*2<=m)
		{
			res=max(res,w2[i]+w1[min(t1,m-i*2)]);
			if(res==w2[i]+w1[min(t1,m-i*2)]) B=i,A=min(t1,m-i*2);
		}
	if(res==ans) tot++;
//	else
//	{
//		printf("[m=%lld] ",m);
//		for(int i=1,t1=0,t2=0;i<=n;i++)
//		{
//			if(t[i].y==1) t1++;
//			else t2++;
//			if(t[i].y==1&&(t1<=A)!=tag[i]) printf("(");
//			else if(t[i].y==2&&(t2<=B)!=tag[i]) printf("(");
//			if(t[i].y==1) printf("%lld",t[i].x);
//			else printf("%.1lf",t[i].x/2.0);
//			if(t[i].y==1&&(t1<=A)!=tag[i]) printf(")");
//			else if(t[i].y==2&&(t2<=B)!=tag[i]) printf(")");
//			printf("  ");
//		}
//		printf(" %lld,%lld [%lld]\n",ans,res,sum);
//	}
}
void solve()
{
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",a+i);
	tot=0;
	for(int i=0;i<(1<<n);i++)
	{
		for(int j=1;j<=n;j++) t[j]=(i>>j-1&1?(zxz){a[j],1}:(zxz){a[j],2});
		nai();
	}
	printf("%lld\n",tot);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	LL c,T; scanf("%lld%lld",&c,&T);
	while(T--) solve();
	return 0;
}

