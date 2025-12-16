#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll read()
{
	ll ret = 0 ,f = 1; char ch = getchar();
	while (ch < '0' || ch > '9') f = (ch == '-' ? -f : f) ,ch = getchar();
	while (ch >= '0' && ch <= '9') ret = ret * 10 + ch  - '0' ,ch = getchar();
	return ret * f;
}

int n; ll m;
const int inf = 2e9;
priority_queue<ll ,vector<ll> ,greater<ll>> q;

int main()
{
	freopen("candy.in" ,"r" ,stdin);
	freopen("candy.out" ,"w" ,stdout);
	n = read() ,m = read();
	
	ll mn = inf;
	for (int i = 1 ,x ,y;i <= n;i++)
		x = read() ,y = read() ,
		q.push(x) ,mn = min(mn ,1LL * x + y);
	
	ll ans = 0;
	while (q.size() > 1 && m >= mn)
	{
		int a = q.top(); q.pop(); int b = q.top(); q.pop();
		if (a + b < mn) ans += 2 ,m -= a + b;
		else
		{
			q.push(a) ,q.push(b);
			break;
		}
	}
	if (!q.empty()) ans += max(m / mn * 2 ,(m - q.top()) / mn * 2 + 1);
	else ans += m / mn * 2;
	
	printf("%lld\n",ans);
	
	return 0;
}//!noip@Nov29,2025:dream
