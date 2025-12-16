#include<cstdio>
#include<algorithm>
using namespace std;
long long min(long long x,long long y){return x<y?x:y;}
void swap(int &x,int &y){x^=y^=x^=y;}
int qr()
{
	int a=0;char c=getchar();
	for(;c<48||c>57;c=getchar()) ;
	for(;c>47&&c<58;c=getchar()) a=(a<<1)+(a<<3)+(c-48);
	return a;
}
int n;
long long m,ans,sum,tmp=(1ll<<60)-1;
struct candy
{
	int x,y;
} p[100005];
bool cmp(candy x,candy y)
{
	if(x.y!=y.y) return x.y<y.y;
	return x.x<y.x;
}
bool f=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		p[i].y=qr(),p[i].x=qr();
		f|=(p[i].x!=p[i].y);
		tmp=min(tmp,p[i].y+p[i].x);
	}
	if(n<=1)
	{
		for(int i=1;sum<=m;i^=1)
			ans++,sum+=i?p[n].y:p[n].x;	
		printf("%lld",ans-1);
		return 0;
	}
	sort(p+1,p+n+1,cmp);
	ans=(m/tmp)<<1;
	sum=m%tmp;tmp=0;
	for(int i=1;i<=n;i++)
	{
		tmp+=p[i].y;
		if(tmp>sum) break;
		ans++;
	}
	printf("%lld",ans);
	return 0;
}

