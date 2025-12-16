#include<bits/stdc++.h>
#define ll long long
#ifdef LOCAL
	#define DEBUG
#endif
#ifdef DEBUG
	#define printf(...) fprintf(stderr, __VA_ARGS__)
	#define puts(s) fprintf(stderr, "%s\n", s)
#else
	#define printf(...)	(void(0))
	#define puts(s) (void(0))
#endif 
#define int long long
using namespace std;

const int Maxn = 1e5+5;

namespace Josh_zmf {
	
	int N, M, b[Maxn], tot;
	struct node { int x, y; } a[Maxn];
	
	int main() {
		cin>> N>> M;
		int mn = INT64_MAX;
		ll sum = 0;
		for(int i=1; i<=N; i++) {
			cin>> a[i].x>> a[i].y;
			mn = min(mn, a[i].x+a[i].y);
			b[++tot] = a[i].x;
			sum += a[i].x;
		}
		int k = max((M-sum+mn-1), 0ll)/mn;
		ll all = k*2;
		M = M - k*mn;
//		printf("all:%lld, k:%d\n", all, k);
		sort(b+1, b+1+tot);
		ll ans = all + M/mn*2;
		for(int i=1; i<=N; i++) {
			if(M >= b[i]) {
				M -= b[i];
				ans = max(ans, all + i + M/mn*2);
			} else {
				break;
			}
		}
		cout<< ans<< '\n';
		return 0;
	}
	
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	Josh_zmf::main();
	return 0;
}
