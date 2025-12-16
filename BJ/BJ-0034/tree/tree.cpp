#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
#define INF int(1e9)
#define MAXN 8005
#define MAXH 805
int T, n, h, height[MAXN], fa[MAXN], ans;
// int dp[MAXN][MAXH][2];
struct state {
	int id, maxn, cur;
	bool operator==(const state &x) const {
		return id == x.id && maxn == x.maxn && cur == x.cur;
	}
};
struct hash_state {
	size_t operator()(const state &x) const {
		return size_t(x.id) << 20 | x.maxn << 10 | x.cur;
	}
};
unordered_map<state, int, hash_state> mem;
vector<int> son[MAXN];
/*
int dfs(int id) {
	if (height[id] == 1) {
		ans += 1;
		return 0;
	} else if (height[id] == 2) {
		ans += 2 + son[id].size();
		return son[id].size();
	} else {
		int maxn = -1;
		for (int i : son[id]) {
			maxn = max(maxn, dfs(i));
			// st.set(dfs(i));
		}
		ans += maxn + 2;
		return maxn + 1;
//		for (int i = 0; i <= n; i++) {
//			if (!st.test(i)) {
//				ans += i + 1;
//				return i + 1;
//			}
//		}
	}
}
*/
/*
int dfs(int id, int for_anc, bool is_in_link) {
	if (~dp[id][for_anc][int(is_in_link)]) {
		return dp[id][for_anc][int(is_in_link)];
	}
	int best = 0;
	int &ans = dp[id][for_anc][int(is_in_link)] = 0;
	for (int i : son[id]) {
		ans += dfs(i, for_anc, false);
		if (is_in_link) best = max(best, dfs(i, for_anc + 1, true) - dfs(i, for_anc, false));
	}
	ans += best + for_anc;
	ans = max(ans, dfs(id, 1, true));
	// cout << "dp[" << id << "][" << for_anc << "] = " << ans << endl;
	return ans;
}
*/
int dfs(int id, int maxn, int cur) {
	if (mem.count({id, maxn, cur})) {
		return mem[{id, maxn, cur}];
	}
	int &ans = mem[{id, maxn, cur}];
	int best = 0;
	for (int i : son[id]) {
		ans += dfs(i, maxn, 1);
		best = max(best, dfs(i, max(cur + 1, maxn), cur + 1) - dfs(i, maxn, 1));
	}
	ans += best + maxn;
	return ans;
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> T;
	while (T--) {
		cin >> n >> h;
		for (int i = 2; i <= n; i++) {
			cin >> fa[i];
			son[fa[i]].push_back(i);
		}
		for (int i = n; i >= 1; i--) {
			height[i]++;
			height[fa[i]] = max(height[fa[i]], height[i]);
		}
		/*
		ans = 0;
		dfs(1);
		cout << ans << '\n';
		*/
		// memset(dp, -1, sizeof(dp));
		mem.clear();
		cout << dfs(1, 1, 1) << endl;
		for (int i = 1; i <= n; i++) {
			son[i].clear();
			height[i] = 0;
		}
	}
	cout.flush();
	return 0;
}

/*

考点的铃没关，听了几个上课/下课铃和一个眼保健操。

T1
必定是买若干对，然后再选择一些 x。对子们肯定来源与一种，x 肯定是 x 较小的种的前缀。
按 x 排序，记录最小的 min(x+y)，枚举单蹦的糖数，然后计算总糖数，糖题。
10 分钟。

T2
给价值为 a 的物品赋予重量 1 或 2，使得作 01 背包的性价比贪心正确。问方案数。
重量只有两个，性价比排序可以直接归并排序，所以有了一个指数暴力了。
感觉和上一个题都用了调整的思路，贪心什么时候是错的？
正确答案和贪心肯定都是选一个 2 的前缀，选一个 1 的前缀，这里是没问题的。
一个性价比比较高的 2 被选了，替换为两个 1 肯定不好。
一个性价比比较高的 1 被选了，可能和后面的一个 1 替换为一个 2。
贪心错误 <=> 最后两个 1 换一个 2 更好。
懒得打暴力验证结论了。
枚举那个怀才不遇的 2。那么就可以直到左边那个 1 和右边那个 1 的限制，之后方案数算一算。
不好做，枚举怀才不遇的 2 a[i]，枚举左边那个 1 a[j]，j>i a[j]>a[i]/2，我们就能算出右边那个 1 的范围，然后 x=i-1,y=j-i-1，贡献是 C(m-2-x,x+y)。
枚举 i 后双指针指 j 和右边那个 1 的左界。
似乎漏掉一种情况，如果买的最后一个玩意是个 1，而且只剩下这一个 1，钱是 2，那就可能再买一个 2 更赚。
正解少乘一个系数，调了半天，还喜提一个暴力代码。
10:00 写完三次方解
10:10 优化完成，过大样例

T3
压中了，是个最优化题目，但是不会做
猜测复杂度是个 O(nh) 或者再带个 log。
观察样例发现每一簇叶子一定是 01234...，之后他们的爹是更大的一个数，之后每个数让自己子树 mex+1。
贪心乱搞，很没道理。
写了，甲烷了。
暴力做树形 DP 是完全不可的，无法记录帮助祖宗提前满足的权。
是不是类似暗号那题的贡献和祖宗有关，祖宗根深度有关，祖宗贡献孩子计算。
或者 dp[id][子树 mex][空闲节点数]
然后就有一个复杂度非常高的 DP 了，具体是 O(n^4) 还是 5 没算
观察转移。一定是继承 mex 最大的儿子的 mex，之后合并儿子，之后 dp[i][j][k]=a，可以进行 k-1,j+1,a+1 的操作
不太可做
重新观察。非 max mex 的儿子转移过来的时候只有 k 有用，能否证明是 max mex 的儿子的 k 没用，换句话说，一个点要转移到他爹切是 max mex 则会直接用掉所有自己的空余用来推自己的 mex？
不太会证，但是根开始往下跳 max mex 转移的链一定满足这个。
一个非最长 max mex 链的节点，且其爹是 max mex 链，他的 k 的贡献是他的爹的深度*k
定义 dp[id][mex][for_anc]，每次合并所有儿子，然后把自己用作让 mex 加一或者答案加 for_anc
mex 这一维也不需要？非 max mex 的儿子 for_anc 不变，钦定的 max mex 儿子转移来的 for_anc 加一？
感觉很没道理。肯定是其中一步转化错了，完蛋。但写一下。
比答案大？小样例过了？
不能推全部祖宗，如何把 max mex 链划出来，实际上只能推某一段祖宗链。
每一个节点有两种抉择：自己所在的连通块汇集到自己的爹所汇集到的祖宗链 或 开一个新的链。
感觉这次就很有道理了。
124 过了，35 WA。
哦，写假了，而且复杂度不对。每一个点必定会接爹的链或者开新链，是他会选择一个祖宗中最长的链作贡献。
若一个点选择新开一个链，那么它就会让距离自己小于等于自己祖宗链长的点都给祖宗作贡献，然后再讨论一大堆东西，不如复杂度多带一个 h
但都观察到这，就放弃了吗？
放弃吧，O(nh^2) 有 80 分，还得留时间做 T4
写挂了
调出来了。
*/
