#include <bits/stdc++.h>
using namespace std;

const long long maxl = 2000000000000000005;
long long n, m, x[100005], y[100005], sp = maxl, sl, mp, jx, jy, ans, xu;

int main () {
	
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	
	ios :: sync_with_stdio (0);
	cin.tie (0); cout.tie (0);
	
	cin >> n >> m;
	mp = n + 1;
	for (long long i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		if (x[i] + y[i] < sp || (x[i] + y[i] == sp && x[i] < jx)) {
			sp = x[i] + y[i];
			jx = x[i], jy = y[i];
		}
	}
	sort (x + 1, x + n + 1);
	
//	cout << "\n";
//	cout << sp << " " << jx << " " << jy << "\n";
//	for (int i = 1; i <= n; i++) {
//		cout << x[i] << " ";
//	}
//	cout << "\n";
	
	for (long long i = 1; i <= n; i += 2) {
		if (i == n) {
			mp = i;
			break ;
		}
		sl = x[i] + x[i + 1];
		if (sl <= sp && m >= sl) {
			if (x[i] == jx || x[i + 1] == jx) xu++;
			m -= sl, ans += 2;
			continue ;
		}
		mp = i;
		break ;
	}
	
	ans += 2 * (m / sp), m %= sp;
	if (mp <= n && m >= x[mp]) m -= x[mp], mp++, ans++;
	else if (mp > 1 && m + x[mp - 1] >= sp) {
		if (x[mp - 1] == jx) xu--;
		m = m + x[mp - 1] - sp, mp--, ans++; 
	}
	if (xu && m >= jy) m -= jy, ans++, xu = 0;
	if (!xu && m >= jx) m -= jx, ans++;
	
	cout << ans;
	
	return 0;
}

/*
开 long long 

锚定最小的 pair 和，以及所有的 first

first 从小到大排序。相邻两两相加和 pair 比大小，贪心拿。
剩下的先拿 pair。钱不够了最后再能加就加个单的。 
*/
