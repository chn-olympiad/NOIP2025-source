#include <iostream>
#include <cstdio>
using namespace std;
const int N = 5e4 + 7;
typedef long long ll;
typedef unsigned long long ull;
typedef pair <int, int> pll;
int n, a[N], q;
ll m[N], res[N];
ull k[N];
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> a[i], m[i] = m[i - 1] + a[i];
	}
	cin >> q;
	while(q--){
		int l, r;
		cin >> l >> r;
		for(int i = 1; i <= n; i++) res[i] = -0x3f3f3f3f3f3f3f3f;
		for(int i = 1; i <= n; i++){
			ll mx = -0x3f3f3f3f3f3f3f3f;
			for(int j = r - 1; j >= 0; j--){
				if(i + j > n) continue;
				if(j >= l - 1) mx = max(mx, m[i + j] - m[i - 1]);
				res[i + j] = max(res[i + j], mx);
			}
		}
		for(int i = 1; i <= n; i++) k[i] = res[i];
		ull sum = 0;
		for(ull i = 1; i <= (ull)n; i++) sum = sum ^ (k[i] * i);
		cout << sum << "\n";
	}
	return 0;
}
