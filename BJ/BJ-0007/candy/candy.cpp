#include <bits/stdc++.h>
using namespace std;

const int N=1e5+5;

struct node
{
	int x,y;
} a[N];

bool cmp(node a,node b)
{
	return a.x<b.x;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin >> n >> m;
	int Min=2e9;
	for(int i=1;i<=n;i++)
	{
		scanf("%d %d",&a[i].x,&a[i].y);
		Min=min(Min,a[i].x+a[i].y);
	}

	sort(a+1,a+n+1,cmp);

	long long sum=0, ans=m/Min*2;
	for(int i=1;i<=n;i++)
	{
		sum += a[i].x;
		if(sum<=m)
			ans=max(ans,i+(m-sum)/Min*2);
	}
	printf("%lld\n",ans);
	return 0;
}