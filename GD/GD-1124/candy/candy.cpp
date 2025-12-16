#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
const ll INF=1e18;

struct node
{
	ll x, y;
}a[N];
int n;
ll m, ans=0, mn=INF, sum=0;
bool cmp(node a, node b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i=1; i<=n; i++)
	{
		scanf("%lld%lld", &a[i].x, &a[i].y);
		mn=min(mn, a[i].x+a[i].y);
	} 
	
	sort(a+1, a+1+n, cmp);
	for (int i=0; i<=n; i++)
	{
		sum+=a[i].x;
		ans=max(ans, (m-sum)/mn*2+i);
	}
	
	printf("%lld", ans);
	return 0;
}
/*
in1:
2 10
4 1
2 3

in2:
3 15
1 7
2 3
3 1

2 50
10 13
11 12

3 15
1 7
2 3
3 1 

7 94
5 5
1 98
1 99
1 99
1 99
1 99
1 99

3 1
2 3
1 7



2 10
1 2
4 5

1 2 1 2 1 2
*/
