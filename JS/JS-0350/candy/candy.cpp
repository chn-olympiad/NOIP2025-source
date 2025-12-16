#include<bits/stdc++.h>
using namespace std;
#define int long long
const int length = 100005;
int n, m;
int x[length], y[length];
int ans = 0;
int mtwo = 0x3f3f3f3f3f3f3f3f;
bool cmp(pair<int, int> qa, pair<int, int> qb)
{
	return qa.first < qb.first;
}
priority_queue<pair<int, int>> q;
bool AF = true;
int Amx = LONG_LONG_MAX;
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0);
	cout.tie(0);
	scanf("%lld %lld", &n, &m);
	for(int i = 1;i <= n;i++)
	{
		scanf("%lld %lld", &x[i], &y[i]);
		mtwo = min(mtwo, x[i] + y[i]);
		if(x[i] != y[i])
			AF = false;
		Amx = min(Amx, x[i]);
		
	}
	if(AF)
	{
		ans = m / Amx;
		printf("%lld\n", ans);
		return 0;
	}
	ans = (m / mtwo)*2;
	m = m % mtwo;
	sort(x+1, x+n+1);
	for(int i = 1;i <= n;i++)
	{
		//cout << x[i] << " \n"[i == n]; 
		if(m >= x[i])
		{
			ans++;
			m -= x[i];
			//cout << x[i] << " ";
			continue;
		}
		if(m + mtwo >= x[i] + x[i+1]+x[i+2])
		{
			ans++;
			m = m + mtwo - x[i] - x[i+1] - x[i+2];
			//cout << x[i] << " ";
			//cout << x[i+1] << " ";
			//cout << x[i+2] << " ";
			i += 2;
			
		}
	}
	
	printf("%lld\n", ans);
	return 0;
}


