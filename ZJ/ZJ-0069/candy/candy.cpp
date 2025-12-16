#include<bits/stdc++.h>
#define x first
#define y second
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
int n; ll m; 
pair<int , int> a[N];
int main()
{
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	cin >> n >> m;
	for(int i = 1 ; i <= n ; i++)
	{
		cin >> a[i].x >> a[i].y;
	}
	sort(a + 1 , a + n + 1);
	int p = 0;
	for(int i = 1 ; i <= n ; i++)
	{
		if(!p || a[i].x + a[i].y < a[p].x + a[p].y)
			p = i;		
	}
	auto calc = [&](ll m)
	{
		int s = a[p].x + a[p].y;
		return (m / s) * 2 + (m % s >= a[p].x);
	};
	ll ans = calc(m) , cnt = 0;
	for(int i = 1 ; i <= n ; i++)
	{
		if(i == p)continue ;
		m -= a[i].x , cnt++;
		if(m < 0)break ;
		ans = max(ans , cnt + calc(m));
	}
	cout << ans << "\n";
	return 0;
}