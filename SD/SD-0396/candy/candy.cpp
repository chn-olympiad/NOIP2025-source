#include <bits/stdc++.h> 

using namespace std;

const int maxn = 1e5 + 10;

int x[maxn], y[maxn];

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int n;
	long long m;
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
		cin >> x[i] >> y[i];
	int b = 1;
	for(int i = 1; i <= n; i++)
		if(x[i] + y[i] <= x[b] + y[b] || x[i] + y[i] == x[b] + y[b] && y[i] > y[b])
			b = i;
	int c1 = x[b] + y[b];
	long long ans = m / c1;
	long long ttc = ans * c1;
	ans <<= 1;
	sort(x + 1, x + n + 1);
	for(int i = 1; i <= n; i++)
		if(ttc + x[i] <= m)
			ttc += x[i], ans++;
		else if(x[i] + x[i + 1] <= c1)
			ttc -= c1 - x[i] - x[++i];
		else
			break;
	cout << ans << endl; 
	return 0;
}
/*

2 10
4 1
3 3

========

3 15
1 7
2 3
3 1

!noip@Nov29,2025:dream

*/
