#include<bits/stdc++.h>
#define MAXN 100010
using namespace std;

long long n, m;
long long s[MAXN];
long long st, ans;
bool f1 = true, f2 = true;

struct price{
	long long x, y;
}a[MAXN];

bool cmp(price A, price B){
	return A.x < B.x;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for(long long i = 1; i <= n; i++) 
	{
		scanf("%lld%lld", &a[i].x, &a[i].y);
		s[i] = a[i].x + a[i].y;
		if(a[i].x != a[i].y) f1 = false;
		if(a[i].x < a[i].y) f2 = false;
	}
	if(f1)
	{
		sort(a + 1, a + n + 1, cmp);
		ans = m / a[1].x;
		printf("%lld\n", ans);
		return 0;
	}
	else
	{
		sort(s + 1, s + n + 1);
		ans = (m / s[1]) << 1;
		st = m % s[1];
		sort(a + 1, a + n + 1, cmp);
		for(long long i = 1; i <= n; i++)
		{
			if(st < a[i].x) break;
			st -= a[i].x;
			if(f2)
			{
				ans++;
				break;
			}
			else
			{
				st -= a[i].x;
				ans++; 	
				if(a[i].y < a[i + 1].x)
				{
					st -= a[i].y;
					ans++;
				} 
			}
		}
	}
	printf("%lld\n", ans);
	return 0;
}
