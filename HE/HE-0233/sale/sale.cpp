#include <iostream>
#include <cstdio> 
#include <algorithm>
#include <utility>
#include <vector>
using namespace std;
int n, m;
int a[5010];
int prize(int k, int j){
	return 1 + (1 & (k >> (j - 1)));
}
int cway(int k){
	vector <long long> dp(10000);
	for (int i = 1; i <= n; i++){
		int w = prize(k, i);
		for (int j = m; j >= w; j--){
			dp[j] = max(dp[j], dp[j - w] + a[i]);
		}
	}
	return dp[m];
}
struct wen{
	int id;
	int a;
	int w;
};
bool cmp(wen x, wen y){
	int k1 = 1.0 * x.a / x.w;
	int k2 = 1.0 * y.a / y.w;
	if (k1 != k2)return k1 > k2;
	if (x.a != y.a)return x.a > y.a;
	return x.id < y.id;
}
int rway(int k){
	vector <wen> jia;
	for (int i = 1; i <= n; i++)jia.push_back({i, a[i], prize(k, i)});
	sort(jia.begin(), jia.end(), cmp);
	long long zong = 0, mon = m;
	for (int i = 0; i < n && mon != 0; i++){
		if (mon >= jia[i].w){
			mon -= jia[i].w;
			zong += jia[i].a;
		}
	}
	return zong;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--){
		cin >> n >> m;
		for (int i = 1; i <= n; i++)cin >> a[i];
		int cnt = 0;
		for (int i = 0; i < (1 << n); i++){
			cnt += (rway(i) == cway(i));
			cnt %= 998244353;
		}
		cout << cnt << endl;
	}
	return 0;
}
/*
when it is B
x = the number of 1
v1 = vector <- the a of 1s
v2 = vector <- the a of 2s

if m >= x || x == 0 ===> right
else if (m - x) % 2 == 0 =====> right
else if min(v1) >= max(v2) =====> right
else ======> wrong

when m == 2
max(v2) > max(v1) + max2(v1) ==> right
else ==> wrong
so max(a) in v1 ==> right
*/
