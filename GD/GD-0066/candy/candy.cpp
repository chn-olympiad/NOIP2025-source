#include<bits/stdc++.h>
using namespace std;
struct datay
{
	long long x,y;
}a[100005];
long long n,m,s,x,y;
bool cmp1(datay q,datay w){return q.x+q.y<w.x+w.y;}
bool cmp2(datay q,datay w){return q.x<w.x;}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+n+1,cmp1);
	x=a[1].x+a[1].y,s=(m/x)*2;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++)
	{
		y+=a[i].x;
		s=max(s,i+((m-y)/x)*2);
	}
	printf("%lld",s);






  return 0;
}

