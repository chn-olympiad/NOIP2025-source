#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
const int INF = 0x3f3f3f3f;
const int N = 1e5 + 10;
int n, m;
int a[N], b[N], ans;
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	int minn = 0, pos = 0;
	for(int i = 1;i <= n;i ++)
	{
		cin >> a[i] >> b[i];
		if(i == 1)
		{
			minn = a[i] + b[i];
			pos = 1;
		}
		else if(a[i] + b[i] < minn)
		{
			minn = a[i] + b[i];
			pos = i;
		}
	}
	sort(a + 1, a + n + 1);
	int sum = 0;
	int ans = m / minn * 2;
	for(int i = 1;i <= n;i ++)
	{
		if(i == pos) continue;
		sum += a[i];
		if(sum > m) break;
		int num = (m - sum) / minn * 2 + i;
		if(m - sum - minn * ((num - i) / 2) >= a[pos]) num ++;
		ans = max(ans, num);
	}
	cout << ans;
	return 0;
}

