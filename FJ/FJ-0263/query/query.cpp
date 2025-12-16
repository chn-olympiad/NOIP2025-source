#include <iostream>
#include <cmath>
#include <cstdio>
#include <algorithm>
#define ll long long
using namespace std;
const ll P = 1;
const int N = 5e4 + 10;
ll a, n, ans;
ll s[N];
ll q;
ll L, R;
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a;
		s[i] = s[i - 1] + a;
	}
	cin >> q;
	while(q--) {
		cin >> L >> R;
		for (int i = 1; i <= n; ++i) {
			ans ^= i * (s[i] - s[i - 1]);
		}
		cout << ans << "\n";
	}
	return 0;
}
//完蛋啦，不会滑动窗口，不会表示2的64次方，没法拿到暴力分啊，啊啊啊
//原地退役了 
 
