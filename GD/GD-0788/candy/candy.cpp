#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=100010;
struct candy{int x,y;}a[N];
ll ans,m,mc=0x7fffffff,ms,t;
int n;
bool cmp(candy p,candy q){return p.x==q.x?p.y<q.y:p.x<q.x;}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i].x,&a[i].y);
	}
	for(int i=1;i<=n;i++) if(a[i].x+a[i].y<mc)
	{
		mc=min(mc,(ll)a[i].x+a[i].y);
		ms=a[i].y;
		t=i;
	}
	sort(a+1,a+n+1,cmp);
//	for(int i=1;i<=n;i++) cout<<a[i].x<<' '<<a[i].y<<endl;
	while(m>=mc) ans+=2,m-=mc;
	for(int i=1;i<=n;i++)
	{
		if(m>=a[i].x) m-=a[i].x,ans++;
		if(m<=0) break;
	}
	cout<<ans;
	return 0;
}
/*
8 100 if(m+ms-a[i].x-a[i].y>m)
1 37
2 91
3 61
5 12
6 9
7 83
8 50
9 71
*/ 
