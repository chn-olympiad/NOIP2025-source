#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
struct node
{
	int x,y;
} a[100010],b[100010];
bool cmp(node x,node y)
{
	return x.x<y.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i].x,&a[i].y);
		b[i].x=a[i].x+a[i].y;
		b[i].y=i;
	}
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp);
	int pos=1;
	long long now=m,ans=0;
	for(int i=0;i<=n;i++)
	{
		while(pos<=n&&i>=b[pos].y)
		pos++;
		now-=a[i].x;
		if(now<0)
		break;
//		cerr<<i<<' '<<now<<' '<<q.top()<<endl;
		if(i!=n)
		ans=max(ans,i+2*(now/b[pos].x));
		else
		ans=max(ans,1LL*i);
	}
	printf("%lld",ans);
	return 0;
}
