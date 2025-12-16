#include<cstdio>
#include<algorithm>
using namespace std;
const int N=2e5+5;
struct candy{
	long long w,v;
}a[N];
bool cmp(candy x,candy y)
{
	if(x.w==y.w) return x.v>y.v;
	return (double)x.w/x.v<(double)y.w/y.v;
}
int n;
long long m;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=(n<<1);i+=2)
	{
		int x,y;
		scanf("%d%d",&x,&y);
		a[i].w=x;
		a[i].v=1;
		a[i+1].w=x+y;
		a[i+1].v=2;
	}
	sort(a+1,a+(n<<1)+1,cmp);
	long long ans=0;
	for(int i=1;i<=(n<<1);++i)
	{
		if(a[i].v==1)
		{
			if(m>=a[i].w)
			{
				m-=a[i].w;
				ans++;
			}
		}
		else
		{
			int t=m/a[i].w;
			ans+=t*a[i].v;
			m%=a[i].w;
		}
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
