#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;
const int N=100010;
long long n,m;
struct an
{
	int bh;
	long long co;
}sum[N],a[N],b[N];
long long c[N],ans[N];
bool cmp(an x,an y)
{
	return x.co<y.co;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].co,&b[i].co);
		sum[i].bh=a[i].bh=b[i].bh=i,sum[i].co=a[i].co+b[i].co;	
	}
	sort(sum+1,sum+1+n,cmp);
	sort(a+1,a+1+n,cmp);
	an chose=sum[1];
	long long anss=((long long)(m/chose.co))*2;
	for(int i=1;i<=n;i++)
	{
		c[i]=c[i-1]+a[i].co;
		if(m<c[i])break;
		ans[i]=(((long long)((m-c[i])/chose.co))*2)+i;
		anss=max(anss,ans[i]);
	}
	cout<<anss;
	return 0;
	fclose(stdin);
	fclose(stdout);
 } 
