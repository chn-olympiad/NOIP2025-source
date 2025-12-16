#include <bits/stdc++.h>
using namespace std;

struct node
{
	long long x,y;
};
int cmp(node x,node y){return (x.x+x.y)<(y.x+y.y);}
int cmp2(node x,node y){return x.x<y.x;}
node a[200010];
int n;
long long m;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+n+1,cmp);
	sort(a+2,a+n+1,cmp2);
	long long cnt=0;long long xx=0;
	for(int i=1;i<=n;i++)
	{
		long long g=i-1;
		g+=((m-xx)/(a[1].x+a[1].y))*2;
		if(((m-xx)%(a[1].x+a[1].y))>=a[1].x) g++;
		cnt=max(cnt,g); 
		xx+=a[i+1].x;
	}
	
	printf("%lld",cnt);
	return 0; 
} 
