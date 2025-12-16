#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;

struct val
{
	long long j, o, tot;
}a[100005];

bool cmp1(val x, val y)
{
	return x.tot < y.tot;
}

bool cmp2(val x, val y)
{
	return x.j < y.j || (x.j == y.j && x.o < y.o);
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d %lld", &n, &m);
	for(int i = 1; i <= n; i++)scanf("%lld%lld",&a[i].j,&a[i].o), a[i].tot = a[i].j + a[i].o;
	sort(a + 1, a + n + 1, cmp1);
	long long ans = (long long)(m / a[1].tot) * 2;
	m -= (ans/2) * a[1].tot;
	long long x = a[1].o;
	sort(a + 1, a + n + 1, cmp2);
	long long ans1 = ans, ans2 = ans, ans3 = ans, sum = 0;
	for(int i = 1; i <= n; i++)
	{
		sum += a[i].j;
		if(sum <= m)ans1++;
	}
	m += x;
	ans2--;
	sum = 0;
	for(int i = 2; i <= n; i++)
	{
		sum += a[i].j;
		if(sum <= m)ans2++;
	}
	ans3--;
	sum = 0;
	for(int i = 2; i <= n; i++)
	{
		sum += a[i].j;
		if(sum <= m)ans3++;
		if(i==2)
		{
			sum += a[i].o;
			if(sum <= m)ans3++;
		}
	}
	printf("%lld\n", max(ans1, max(ans2, ans3)));
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
