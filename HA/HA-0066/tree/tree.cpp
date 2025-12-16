

#include <algorithm>
#include <cstdio>
#include <cstring>
#include <iostream>
#include <vector>

using namespace std;

const int N = 8848;

int t;
int n;
int m;
int dad[N];
vector<int> tree[N];
int num[N];
long long ans;
long long res;

long long cal (int now) {
	long long judge = (1 << num[now]);
	for (auto son : tree[now]) {
		judge |= cal (son);
	}
	for (int i = 0; i <= n; i++) {
		if (!((1 << i) & judge)) {
			ans += i;
			break;
		}
	}
	return judge;
}

void dfs (int now) {
	if (now == n + 1) {
		ans = 0;
		cal (1);
		res = max (res, ans);
		return;
	}
	for (int i = 0; i <= n; i++) {
		num[now] = i;
		dfs (now + 1);
	}
}

int main () {
	
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	
//	cin >> t;
	scanf ("%d", &t);
	for (int index = 1; index <= t; index++) {
//		cin >> n >> m;
		scanf ("%d%d", &n, &m);
		res = 0;		
		for (int i = 1; i <= n; i++) {
			tree[i].clear();
		}
		for (int i = 2; i <= n; i++) {
//			cin >> dad[i];
			scanf ("%d", &dad[i]);
			tree[dad[i]].push_back(i);
		}
		dfs (1);
//		cout << res << endl;
		printf ("%lld\n", res);
	}
	
	return 0;
}