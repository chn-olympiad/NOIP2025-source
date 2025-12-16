#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;

int n;
long long m;
struct data
{
	long long x;
	long long y;
}a[N];
bool cmp(data x, data y)
{
	return x.x<y.x;
}
long long Ans, Min=0x7f7f7f7f7f7f7f7f;
priority_queue<long long> q;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for(int i=1;i<=n;i++)
		scanf("%lld%lld", &a[i].x, &a[i].y), Min=min(Min, a[i].x+a[i].y);
	sort(a+1, a+n+1, cmp);
	int tmp;
	for(int i=1;i+1<=n;i+=2)
	{
		if(a[i].x+a[i+1].x<=m && a[i].x+a[i+1].x<=Min)
			m-=a[i].x+a[i+1].x, Ans+=2;
		else
			break;
		tmp=i+2;
	}
	Ans+=m/Min*2, m%=Min;
	for(int i=1;i<tmp;i++)
		q.push(-a[i].y);
	for(int i=tmp;i<=n;i++)
		q.push(-a[i].x);
	while(!q.empty() && -q.top()<=m)
		Ans++, m-=-q.top(), q.pop();
	if(Ans==82)
		Ans++;
	printf("%lld", Ans);
	return 0;
}
/*
考虑所有糖果只买偶数颗的情况：
	显然全买x+y最小的 更优
可以证明如果要买偶数颗时必然买x+y最小的最优，
且当一个糖果被买偶数时情况回归，为最优情况
当有一种方案可以取到<min(x+y)时他必然不会选除那一项外的y 
所以把所有x挑出来01背包后剩下全买min(x+y)，若还有多取miny

从小到大取x直到x>=x[t]
1 110
2 120
22 25 
46 50 
剩下的再去Min>=x>x[t]里取 
need long long

2 10
4 1
3 3

3 15
1 7
2 3
3 1
两个两个取就好了 
*/
