/*
 * @file tree.cpp
 * @author HN-0154 (luogu @734491)
 * @comments I need subscribe!
 * @date 2025-11-29
 * @description 怎么总是有 mex，膜你赛 10000000000000000000000 道 mex 的题目（没这么少）
 */
#include <bits/stdc++.h>
#define file(s)\
	freopen(#s".in", "r", stdin), freopen(#s".out", "w", stdout)

using i64 = long long;
using ull = unsigned long long;
using i28 = __int128;
using f32 = double;
using ldb = long double;

inline int read() {
	register char ch = getchar_unlocked();
	int x = 0, sgn = 1;
	for (; !isdigit(ch); ch = getchar_unlocked()) {
		if (ch == '-') {
			sgn = -1;
		}
		if (ch == EOF) {
			return -1;
		}
	}
	for (; isdigit(ch); ch = getchar_unlocked()) {
		x = x * 10 + ch - '0';
	}
	return x * sgn;
}

constexpr int N = 8e3 + 5;

struct Edge{
	int x, nx;
}e[N << 1];
int num = 0, head[N];
int val[N];
void add_edge(int from, int to) {
	e[++num] = {to, head[from]};
	head[from] = num;
}
// 神秘
// dfs sz、son、d
// 存储每一层的节点，方便贪心（我终于知道 m 的意义了（吗？））
int sz[N], son[N], d[N], p, mex[N];
std::vector<int>v[805];
void dfs(int x, int fa) {
	sz[x] = 1;
	d[x] = d[fa] + 1;
	v[d[x]].push_back(x);
	// printf("*(v[d[%d]].end() - 1) = %d, d[%d] = %d\n", x, *(v[d[x]].end() - 1), x, d[x]);
	for (int i = head[x]; i; i = e[i].nx) {
		int y = e[i].x;
		if (y ^ fa) {
			dfs(y, x);
			sz[x] += sz[y];
			son[x]++;
		}
	}
	// printf("A - sz[%d] = %d\n", x, sz[x]);
}

// 清空一切
void clear(int n, int m) {
	memset(e, 0, (sizeof(Edge) * n << 1) + 1);
	num = 0;
	memset(head, 0, sizeof(int) * n + 1);
	memset(val, 0, sizeof(int) * n + 1);
	memset(son, 0, sizeof(int) * n + 1);
	memset(sz, 0, sizeof(int) * n + 1);
	memset(d, 0, sizeof(int) * n + 1);
	for (int i = 0; i <= m; i++) {
		v[i].clear();
	}
	return ;
}

struct node{
	int id, s;
};
const bool operator <(const node a, const node b) {
	return a.s < b.s;
}
const bool operator >(const node a, const node b) {
	return a.s > b.s;
}

// 贪！
int tan(int n, int m) {
	// 怎么办不知道怎么写代码
	std::priority_queue<node>q;
	int ans = 0;
	int nmax = -1;
	bool flag = true;
	for (int i = m; i > 0; i--) {
		for (auto j : v[i]) {
			// printf("B - i = %d, j = %d\n", i, j);
			q.push({j, son[j]});
		}
		// 有问题：
		// while (!q.empty()) {
		// 	int x = q.top().id;
		// 	printf("C - x = %d\n", x);
		// 	q.pop();
		// 	for (int k = head[x]; k; k = e[k].nx) {
		// 		int y = e[k].x;
		// 		val[y] = ++nmax;
		// 		mex[y] = (val[y] == sz[y] - 1) * sz[y];
		// 		printf("D - y = %d, val[%d] = %d, mex[%d] = %d\n", y, y, val[y], y, mex[y]);
		// 	}
		// }
		if (flag) {
			flag = false;
			while (!q.empty()) {
				int x = q.top().id;
				// printf("C - x = %d\n", x);
				q.pop();
				for (int k = head[x]; k; k = e[k].nx) {
					int y = e[k].x;
					val[y] = ++nmax;
					mex[y] = (val[y] == sz[y] - 1) * sz[y];
					// printf("D - y = %d, val[%d] = %d, mex[%d] = %d\n", y, y, val[y], y, mex[y]);
				}
				val[x] = ++nmax;
				// mex[x] = (val[x] == sz[x] - 1) * sz[x];printf("D - x = %d, val[%d] = %d, mex[%d] = %d\n", x, x, val[x], x, mex[x]);
			}
		} else {
			while (!q.empty()) {
				int x = q.top().id;
				// printf("C - x = %d\n", x);
				q.pop();
				int maxv = -1;
				val[x] = ++nmax;
				// mex[x] = (val[x] == sz[x] - 1) * sz[x];printf("D - x = %d, val[%d] = %d, mex[%d] = %d\n", x, x, val[x], x, mex[x]);
			}
		}
	}
	for (int i = 1; i <= n; i++) {
		ans += mex[i];
		// printf("E - %d\n", mex[i]);
	}
	return ans;
}

void work() {
	int n = read(), m = read();
	for (int i = 2; i <= n; i++) {
		p = read();
		add_edge(p, i);
		add_edge(i, p); // 虽然可以不写，但以防万一
	}

	dfs(1, 0);

	int ans = tan(n, m);

	printf("%d\n", ans);

	clear(n, m);
	return ;
}

int main() {
	#ifndef ONLINE_JUDGE
	file(tree);
	#endif

	int t = read();
	while (t--) {
		work();
	}

	return 0;
}

/*
10:08 想到神秘贪心解法，不知正确性
10:51 写了一半代码不会写了
10:58 想到了！
11:25 厕所回来发现伪了，只能受着，不过感觉可以 dp，只是懒得推式子

oh man
Grade 1 in Senior High School is a worderful grade.
you don't need to worry about bad scores in competitions
as you know that
you still have one year to fight on

uwu uwu uwu uwu uwu uwu uwu uwu uwu uwu uwu
0w0
咦（打了半天，结果用uszhhzhzpn打出来了，Ubuntu用户可以试试），这个在这个字体下还挺可爱你别说
那就写点神秘小代码吧
unhpnnz uszhhshh uszhhhshpn unnhhsszhpzhh uhssznphhs uphzn unnhspnp uhshphz(P2) ushszhnnnn  


可恶，真是什么也想不出来呢，难道今年就要到在这里了吗
实在是可恶啊

弘文了

DeepSleep 了，午安🌒
*/