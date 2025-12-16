#include<bits/stdc++.h>
#define int long long
#define PII pair< int, int >

using namespace std;

const int N = 1e5 + 5, mod = 998244353;
int n, m, x = INT_MAX, daan;
PII a[N];

template< typename T > void read(T &x){
	bool f = true;
	x = 0;
	char ch = getchar();
	while (ch < '0' || ch > '9'){
		if (ch == '-') f = !f;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9'){
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	x = (f ? x : -x);
}
template< typename T, typename ... L > void read(T &a, L && ... b){
	read(a);
	read(b ...);
}
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out","w",stdout);
	read(n, m);
	for (int i = 1; i <= n; i++){
		read(a[i].first, a[i].second);
		x = min(x, a[i].first + a[i].second);
	}
	sort(a + 1, a + n + 1);
	daan = m / x * 2; 
	for (int i = 1; i <= n; i++){
		a[i].first += a[i-1].first;
		daan = max(daan, i + (m - a[i].first) / x * 2);
	}
	printf("%lld", daan); 
	return 0;
}
// 想上迷惑行为大赏，球球了，话说 noip 有迷惑行为大赏吗？第一次打 noip 不知道哎
// 第一题好简单，这么水的贪心，感觉就是道黄
// 洛谷名:Guoguo2013(UID 忘了捏)
