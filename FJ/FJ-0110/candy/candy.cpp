#include<bits/stdc++.h>
#define N 100010
#define int long long
using namespace std;
int n,m,minsum,ans;
struct node
{
	int a,b,sum;
}cndy[N];


signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	minsum=LONG_LONG_MAX;
	
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&cndy[i].a,&cndy[i].b);
		cndy[i].sum=cndy[i].a+cndy[i].b;
		minsum=min(minsum,cndy[i].sum);
	}
	sort(cndy+1,cndy+1+n,[&](node X,node Y){return X.a<Y.a;});
	int sum=0;
	ans=2*(m/minsum);
	for(int i=1;i<=n;i++)
	{
		int tmp=0;
		sum+=cndy[i].a;
		if(sum<=m)
		{
			tmp=i;
			tmp+=2*((m-sum)/minsum);
		}
		ans=max(ans,tmp);
	}
	
	printf("%lld",ans);	
	
	return 0;
 } 
