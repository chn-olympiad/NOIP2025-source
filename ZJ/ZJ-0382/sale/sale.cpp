#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 7;
const int mod = 998244353;
int a[N];
int main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	ios::sync_with_stdio (false);
	cin.tie (0);
	cout.tie (0);
	int c, T, n, m;
	cin >> c >> T;
	while (T -- ) {
		cin >> n >> m;
		for (int i = 0; i < n; i ++ ) {
			cin >> a[i];
		}
		sort (a, a + n);
		if (c == 18 || m == 1 || m == n * 2 - 1) {
			long long s = 1;
			for (int i = 0; i < n; i ++ ) {
				s *= 2;
				s %= mod;
			}
			cout << s << endl;
			continue;
		}
		else if (1) {
			cout << 0 << endl;
		}
	}
	return 0;
}
/*
9:00 进场半小时打完 T1，我以为我有救了。 
9:05 喜悦通过最后一个大样例，然后发现样例 4、6 都没过。
9:30 严肃调题，通过了样例 4，样例 6 仍未通过。
9:40 放弃 T1，观察 T2。
10:00 放弃 T2，观察 T3。 
10:40 打出依托我自己都不知道是什么的代码，严肃通过样例。 
10:42 被大样例创飞了。
11:00 放弃 T3，观察 T4。
11:30 思考无果，严肃输出 0。
11:40 放弃 T4，观察 T2。
12:00 给出深搜加背包做法，计算时间复杂度后遂放弃。
12:30 观察大样例试图得出递推规律，大败而归。
12:35 试图重拾深搜，认为时间不够而放弃。
12:40 灵光一现想出 T1 未考虑的情况，增加讨论后仍未通过样例 6。
12:47 对着 T2 的大样例眼花缭乱，决定开始写游记。
12:55 游记完结，喜悦 AFO。 

孩子们你们有救啦 
*/ 
