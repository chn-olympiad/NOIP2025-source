#include <bits/stdc++.h>
using namespace std;

int n, a[50005], q, l, r, s;

int main () {
	
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	
	ios :: sync_with_stdio (0);
	cin.tie (0); cout.tie (0);
	
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	cin >> q;
	while (q--) {
		cin >> l >> r;
		s = 0;
		for (int i = 1; i <= (l + r) / 2; i++) {
			s += a[i];
		}
		cout << s << "\n";
	}
	
	return 0;
}

/*
完了。嘛也不会。
开摆吧。
这回能上百我就谢天谢地。
啊。要输了。
明年一定要好好打啊。绝对不能像今年这样了。
再见。 
*/
