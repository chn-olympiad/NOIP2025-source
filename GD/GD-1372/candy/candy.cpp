#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 100;
int n , mon , ans;
struct node
{
	int x , y , id;
}a[N];
int b[5] , flag = 0;
bool cmp(node a , node b)
{
	return a.x + a.y < b.x + b.y;
}
bool cmp2(node a , node b)
{
	return a.x < b.x;
}
int sum[N] , Ans;
signed main()
{
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	scanf("%lld%lld" , &n , &mon);
	for(int i = 1 ; i <= n ; i ++)
	{
		scanf("%lld%lld" , &a[i].x , &a[i].y);
	}
	sort(a + 1 , a + n + 1 , cmp);
//	for(int i = 1 ; i <= n ; i ++)
//	{
//		cout << a[i].x << ' ' << a[i].y << endl;
//	}
	for(int i = 1 ; i <= n ; i ++)
	{
		sum[i] = a[i].x + a[i].y;
	}
	b[0] = a[1].x , b[1] = a[1].y;
	ans += mon / sum[1];
	Ans = mon / sum[1];
	mon -= ans * sum[1];
	ans *= 2;
	sort(a + 1 , a + n + 1 , cmp2);
//	for(int i = 1 ; i <= n ; i ++)
//	{
//		cout << a[i].x << ' ' << a[i].y << endl;
//	}
	int cnt = 0;
	for(int i = 1 ; i <= n ; i ++)
	{
		if(mon - a[i].x >= 0)
		{
			ans ++;
			mon -= a[i].x;
		}
		else if(a[i].x < b[flag] && cnt < Ans)
		{
//			cout << a[i].x << endl;
			mon += b[flag] - a[i].x ;
			cnt ++;
			flag ^= 1;
		}
		else if((a[i].x + a[i + 1].x) < (b[0] + b[1]) && Ans - cnt >= 2)
		{
			mon += (b[0] + b[1]) - (a[i].x + a[i + 1].x);
			cnt += 2;
			i ++; 
		}
	}
	printf("%lld" , ans);
	return 0;
} 
