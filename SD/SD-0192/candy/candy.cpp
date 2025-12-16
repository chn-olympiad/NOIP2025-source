#include <iostream>
#include <algorithm>
using namespace std;

const int MAXN = 1e5;
const long long INF = 0x3fffffffffffffff;

struct Candy {
	int x, y;
} c[MAXN + 5];

bool vis[MAXN + 5];

int main(){
//	freopen(R"(D:\noip\down\candy\candy7.in)", "r", stdin);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	int n;
	long long m;
	cin >> n >> m;
	for(int i = 0; i < n; i++)
		cin >> c[i].x >> c[i].y;
	sort(c, c + n, [](const Candy &a, const Candy &b) {
		return a.x < b.x;
	});
	long long minsumi = 0;
	for(int i = 0; i < n; i++) {
		if(c[i].x + c[i].y < c[minsumi].x + c[minsumi].y) {
			minsumi = i;
		}
	}
	long long ans = 0;
	bool minchosen = false;
	for(int i = 0; i < n; i++) {
		if(c[i].x > m) {
			cout << ans << endl;
			return 0;
		}
		if(c[i].x + c[i + 1].x > c[minsumi].x + c[minsumi].y && m >= c[minsumi].x + c[minsumi].y) {
			break;
		}
		if(i == minsumi)
			minchosen = true;
		vis[i] = true;
		m -= c[i].x;
		ans++;
	}
	if(minchosen) {
		if(m >= c[minsumi].y) {
			m -= c[minsumi].y;
			ans++;
		}
		ans += m / (c[minsumi].x + c[minsumi].y) * 2;
		m %= c[minsumi].x + c[minsumi].y;
		if(m >= c[minsumi].x) {
			m -= c[minsumi].x;
			ans++;
		}
	} else {
		ans += m / (c[minsumi].x + c[minsumi].y) * 2;
		m %= c[minsumi].x + c[minsumi].y;
		if(m >= c[minsumi].x) {
			m -= c[minsumi].x;
			ans++;
		}
	}
	for(int i = 0; i < n; i++) {
		if(!vis[i] && m >= c[i].x) {
			m -= c[i].x;
			ans++;
		}
	}
	cout << ans << endl;
	return 0;
}
