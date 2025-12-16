# include <cstdio>
# include <random>
# define int long long
using namespace std;
int n,m,a[200007],b[200007],sum;
mt19937 rnd(0);
int max(int x,int y){return x>y?x:y;}
void qsort(int x,int y)
{
	int i=x,j=y,mid=a[rnd()%(y-x+1)+x];
	while(i<=j)
	{
		while(a[i]<mid) i++;
		while(a[j]>mid) j--;
		if(i<=j)
		{
			swap(a[i],a[j]);
			swap(b[i],b[j]);
			i++,j--;
		}
	}
	if(i<y) qsort(i,y);
	if(x<j) qsort(x,j);
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
	qsort(1,n);
	int min1=1e18+7;
	for(int i=1;i<=n;i++) min1=min(min1,a[i]+b[i]);
	sum=m/min1*2;
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		ans+=a[i];
		if(ans>m) break;
		sum=max(sum,i+(m-ans)/min1*2);
	}
	printf("%lld",sum);
	return 0;
}
