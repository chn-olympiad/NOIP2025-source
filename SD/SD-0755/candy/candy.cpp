#include<bits/stdc++.h>
using namespace std;
const int MX = 1e5;
struct node
{long long x,y;};
node a[MX + 10];
bool cmp(const node &x,const node &y)
{
	return x.x < y.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m,val = 1e18,ans,sum = 0ll;
	scanf("%d%lld",&n,&m);
	for(int i = 1;i <= n;++i)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		val = min(val,a[i].x + a[i].y);
	}
	sort(a + 1,a + n + 1,cmp);
	ans = m / val * 2ll;
	for(int i = 1;i <= n;++i)
	{
		sum += a[i].x;
		ans = max(ans,i + (((m - sum) / val) * 2ll));
	}
	printf("%lld\n",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
