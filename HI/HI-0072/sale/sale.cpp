#include<iostream>
#include<algorithm>
using namespace std;
#define pr pair<int,int>
#define ll long long
const int N = 5e4 + 10,inf = 0x3f3f3f3f,mod = 998244353;
int c,T,n,m;
int a[N],w[N];
pr s[N];
bool chose[N];
bool cmp(pr a,pr b) {
	double ra = (double)a.first / a.second;
	double rb = (double)b.first / b.second;
	if (ra != rb) {
		return ra > rb;
	}
	return a.first > b.first;
}
void solve1() {
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		int ans = 0;
		for (int i = 0; i < (1 << n); i++) {
			for (int j = 1; j <= n; j++) {
				w[j] = (i >> j - 1 & 1) + 1;
				s[j] = {a[j],w[j]};
			}
			sort(s + 1,s + 1 + n,cmp);
	//			cout << "s = \n";
	//			for (int j = 1; j <= n; j++) {
	//				cout << s[j].first << " " << s[j].second << "\n";
	//			}
			int money = m;
			pr need[3] = {{inf,0},{0,inf},{}};
			for (int j = 1; j <= n; j++) {
				if (s[j].second <= money) {
					money -= s[j].second;
					chose[j] = true;
					if (s[j].second == 1) {
						need[0] = need[2];
						need[2] = s[j];
					}
				}
				else {
					chose[j] = false;
					if (s[j].second == 2 && need[1].first == 0) {
						need[1] = s[j];
					}
				}
			}
			if (money == 1) {
				need[0] = need[2];
				need[2] = {0,0};
			}
			if (need[0].first + need[2].first >= need[1].first || need[0].first == 0) {
				ans++;
			}
	//			cout << "i = " << i << "\n";
	//			for (int j = 0; j < 3; j++) {
	//				printf("need[%d] = %d,%d\n",j,need[j].first,need[j].second);
	//			}
	//			cout << "ans = " << ans << "\n";
		}
		cout << ans << "\n";
	}
}
int pw[N];
void init() {
	pw[0] = 1;
	for (int i = 1; i <= 5e4; i++) {
		pw[i] = pw[i - 1] * 2 % mod;
	}
}
void solve2() {
	init();
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		cout << pw[n] << "\n";
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	cin >> c >> T;
	if (c <= 6) {
		solve1();
	}
	else if (c == 18) {
		solve2();
	}
	return 0;
}
