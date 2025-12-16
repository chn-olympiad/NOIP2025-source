#include<bits/stdc++.h>
using namespace std ;
const int N = 1e5 + 10 ;
#define int long long
struct node
{
	int x ;
	int y ;
} a[N] ;
bool cmp(node a , node b)
{
	return (a.x + a.y < b.x + b.y) ;
}
bool cmp2(node a , node b)
{
	return a.x < b.x ;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n , m ;
	scanf("%lld%lld",&n,&m) ;
	for(int i = 1 ; i <= n ; i++)
		scanf("%lld%lld",&a[i].x,&a[i].y) ;
	sort(a + 1,a + 1 + n,cmp) ;
	int s = a[1].x + a[1].y ;
	int ans = m / s * 2 ;
	int p = m % s ;
//	cout<<ans<<endl; 
	sort(a + 1,a + 1 + n,cmp2) ;
	int j = 1 ;
	while(j <= n)
	{
		if(p < a[j].x) break ;
		p -= a[j].x ;
		ans++ ;
		j++ ;
	}
	int cnt = ans ;
	while(j <= n)
	{
		while(p < a[j].x) p += s , ans -= 2 ;
		ans++ ;
		cnt = max(ans,cnt) ;
		p -= a[j].x ;
		j++ ;
	}
	printf("%lld",cnt) ;
	return 0 ;
}
