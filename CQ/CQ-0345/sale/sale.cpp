#include <bits/stdc++.h>
using namespace std;

const int mod = 998244353;
int C, T;
int n, m;
struct Node {int v, id;} a[5005];

void work() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i].v, a[i].id = 0;
	cout << qpow(2, n) << '\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init();
	cin >> C >> T;
	while (T--) work();
	return 0;
}
/*
被创飞了。要是这题真有紫就好了，但可能只有蓝。 

哎，我这两年干了些啥？

去年多有希望，今年多没希望。 

CQ-0345：2021/2/2~2025/11/29

希望自己能上 YC 高中或更好的高中吧，学文化课前途一片光明。

拜谢 zjx、wyd、lrd，希望他们省一。 
*/
