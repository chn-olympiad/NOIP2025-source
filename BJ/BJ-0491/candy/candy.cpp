#include<bits/stdc++.h>
using namespace std;

const int N=100005;
#define LL long long

int n;
LL m;
struct node
{
	int x,y;
	bool operator <(node p2)
	{
		return x<p2.x;
	}
}p[N];
int two;
LL ans;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for (int i=1;i<=n;i++)
	{
		scanf("%d%d",&p[i].x,&p[i].y);
	}
	two=p[1].x+p[1].y;
	for (int i=2;i<=n;i++)
	{
		if (p[i].x+p[i].y<two)
		{
			two=p[i].x+p[i].y;
		}
	}
	sort(p+1,p+n+1);
	ans=m/two*2;
	for (int i=1;i<=n;i++)
	{
		if (m>=p[i].x)
			m-=p[i].x;
		else break;
		ans=max(ans,i+m/two*2);
	}
	printf("%lld",ans);
	return 0;
}