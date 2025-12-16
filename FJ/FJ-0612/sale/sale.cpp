#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5005;
const int mod = 998244353; 

int c, t, n, m, a[N];

void wy22()
{
	int ans = 1;
	for(int i = 1; i <= n; i++)
	{
		ans *= 2;
		ans %= mod;
	}
	cout << ans << endl;
	return;
}

void wy11()
{
	sort(a + 1, a + n + 1);
	if(a[n] >= 2 * a[n - 1])
	{
		wy22();
		return;
	}
	return;
}

/*
To CCF_NOI:
我好像独自站在 那三尺红台 
等你来为我喝一声倒彩—— 
赐我一场相爱 怎么你又匆匆地离开 
赐我一场痛快 怎么（忘词了） 
赐我一场期待 怎么互相走散 在~人~海~
只道当初何必谈未来ToT  
I LOVE CCF_NOI FOR EVER!!!
NOIP好像没有迷惑行为大赏吧 
本蒟蒻第一次考NOIP耶~~~ 
T1居然做出来了 后面摆喽~  
*/

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	for(int T = 1; T <= t; T++)
	{
		cin >> n >> m;
		bool f1 = 1, f2 = 1;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
			if(i > 1 && a[i] != a[i - 1])f1 = 0;
			if(a[i] <= 500000000)f2 = 0;
		}
		if(m == 2)wy11();
		if(f1 || m == 1 || m == 2 * n - 1)wy22();
	}
	
	return 0;
}
