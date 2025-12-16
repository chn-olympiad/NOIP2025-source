#include<bits/stdc++.h>
using namespace std;
const __int128 MOD = pow(2 , 64);
const int N = 5e4 + 5;
long long a[N] , n;
void print(__int128 a)
{
	if(a < 0)
	{
		cout << "-";
		a = -a;
	}
	if(a / 10 != 0) print(a / 10);
	char s = (a % 10) + '0';
	cout << s;
}
void solve()
{
	int l , r;
	vector<__int128> num(n + 5 , -MOD - 5);
	cin >> l >> r;
	for(int len = l;len <= r;len++)
	{
		for(int i = 1;i <= n;i++)
		{
			if(i + len - 1 > n) break;
		    __int128 sum = 0;
			for(int j = i;j <= i + len - 1;j++) sum += a[j];
			for(int j = i;j <= i + len - 1;j++) num[j] = max(num[j] , sum);
		}
	}
	for(int i = 1;i <= n;i++)
	{
		num[i] *= i;
		num[i] %= MOD;
	}
	__int128 ans = num[1];
	for(int i = 2;i <= n;i++)
	{
		ans ^= num[i];
	}
	print(ans);
	cout << endl;
	return;
}

int main()
{
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	cin >> n;
	for(int i = 1;i <= n;i++) cin >> a[i];
	int q;
	cin >> q;
	while(q--)
	{
		solve();
	}
	return 0;
}
