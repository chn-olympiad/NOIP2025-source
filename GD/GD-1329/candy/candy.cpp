#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5+5;
struct node{
	int x,y,id;
}a[N],b[N];
bool flag[N];
bool cmp(node x,node y)
{
//	if(x.y != y.y)return x.y > y.y;
	if(x.x * y.y < y.x * x.y)return true;
	if(x.x * y.y == y.x * x.y)
	{
		return x.y > y.y;
	} 
	return false;
}
bool cmp1(node x,node y)
{
	return x.y < y.y;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	scanf("%lld%lld",&n,&m);
	for(int i = 1;i <= n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].id = i;
		b[i].id = i;
		b[i].x = a[i].x,b[i].y = 1;
		b[i+n].id=i;
		b[i + n].x = a[i].x + a[i].y,b[i + n].y = 2;
	}
	sort(b + 1,b + 2 * n+1,cmp);
	int ans = 0;
	for(int i = 1;i <= 2*n;i++)
	{
		if(b[i].y==1)
		{
			if(b[i].x <= m)
			{
				m-= b[i].x;
				ans++;
				flag[b[i].id] = true;
			}
		}
		else{
			int temp = m / b[i].x;
			m -= temp * b[i].x;
			ans += temp * b[i].y;
		}
	}
	sort(a + 1,a + n + 1,cmp1);
	for(int i = 1;i <= n;i++)
	{
		if(flag[a[i].id])
		{
			if(a[i].y <= m)
			{
				m-= a[i].y;
				ans++;
			}
			else 
			{
				break; 
			}
		}
	}
	printf("%lld\n",ans); 
	return 0;
 } 
