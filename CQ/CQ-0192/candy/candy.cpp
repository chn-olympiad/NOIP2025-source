#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
struct str
{
	long long x , y;
};
str p[N];
long long ans , pi[N];
double minn = INT_MAX;
int main()
{
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	long long n , m;
	cin >> n >> m;
	for(int i = 1;i <= n;i++)
	{
		cin >> p[i].x >> p[i].y;
		double d = (p[i].x + p[i].y) / 2.0;
		minn = min(d , minn);
	}
	for(int i = 1;i <= n;i++)
	{
		if(p[i].x <= minn)
		{
			ans++;
			m -= p[i].x;
			pi[i] = p[i].y;
		}
		else pi[i] = p[i].x;
	}
	int c = m / minn;
	ans += c;
	m -= c * minn;
	sort(pi + 1 , pi + n + 1); 
	for(int i = 1;i <= n;i++)
	{
		if(m - pi[i] < 0) break;
		ans++;
		m -= pi[i];
	}
	cout << ans;
	return 0;
}
