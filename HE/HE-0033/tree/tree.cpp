#include <bits/stdc++.h>

const int N = 8e3 + 5;

std::mt19937 rnd(time(NULL));

int T;
int n, a[N], m;
int p[N], deg[N];
int ans;
std::bitset<N> vis[N];
int cur[N];

int read() {
	int res = 0, i = 1;
	char c = getchar();
	while (c < '0' || c > '9') {
		if (c == '-') i = -i;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		res = res * 10 + c - '0';
		c = getchar();
	}
	return res * i;
}

void write(int x) {
	if (x < 0) {
		putchar('-');
		x = -x;
	}
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}

std::queue<int> que;
int check() {
	int res = 0;
	for (int i = 1; i <= n; ++i)
		vis[i].reset();
	for (int i = 1; i <= n; ++i)
		vis[i][a[i]] = true;
	for (int i = 2; i <= n; ++i)
		++deg[p[i]];
	std::fill(cur + 1, cur + n + 1, 0);
	for (int i = 1; i <= n; ++i)
		if (!deg[i]) que.push(i);
	int u;
	while (que.size()) {
		u = que.front();
		que.pop();
		for (int i = cur[u]; i <= n; ++i)
			if (!vis[u][i]) {
				cur[u] = i;
				res += i;
				break;
			}
		if (p[u]) {
			--deg[p[u]];
			vis[p[u]] |= vis[u];
			cur[p[u]] = std::max(cur[p[u]], cur[u]);
			if (!deg[p[u]]) que.push(p[u]);
		}
	}
	return res;
}

void dfs(int k) {
	if (k > n) {
		ans = std::max(ans, check());
		return;
	}
	for (int i = 0; i < n; ++i) {
		a[k] = i;
		dfs(k + 1);
	}
}

void rdm() {
	for (int i = 1; i <= n; ++i)
		a[i] = rnd() % n;
	ans = std::max(ans, check());
}

void Main(int id) {
	n = read(), m = read();
	for (int i = 2; i <= n; ++i) p[i] = read();
	ans = 0;
	if (n <= 7) dfs(1);
	else while (double(clock()) / CLOCKS_PER_SEC < 1.9 * id / T) rdm();
	write(ans), puts("");
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T = read();
	for (int i = 1; i <= T; ++i) Main(i);
	return 0;
}

/*
爱咋样咋样吧
爱咋样咋样吧
爱咋样咋样吧
爱咋样咋样吧
爱咋样咋样吧
爱咋样咋样吧
爱咋样咋样吧
6666666666666666666666 
*/

/*
1
5 2
1 1 2 2
*/


/*
哈哈哈哈哈哈甭说别的了，退役是好事啊，whk 不比 OI 好？

比去年 NOIP 低这么多分绷不住了哈哈哈哈

终于退役了，等了这么长时间了

T1 真顺利啊，二十分钟就切了

哈哈哈哈 
*/

/*
好无聊啊，要不玩会小恐龙 

太好了，心态最好的一次，没有说因为心态不好没做出来题，真是太好了，虽然实力不允许我做出来题哈哈哈啊 
*/
