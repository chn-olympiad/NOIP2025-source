/* T3 tree
最近做了不少 tree dp 呢，能不能助我破鼎？
设 dp_{i,j} 为 考虑节点 i 及其子树，节点 i 赋值为 j 的答案。
首先我们瞪一个性质，是不是父亲大于儿子一定不劣？
额是不是不一定啊？
额我就盲猜一手吧，是不是最优解一定满足父亲是某个儿子 +1 呢？
不知道。
但父亲大于儿子一定不劣是对的，因为若 a_fa<a_son，交换过来，fa 的贡献不变，但 son 的数变小后可能会产生贡献。
这样的话我觉得我的第二个结论很对啊，虽然但是我不会证。额我们就假设它是对的吧。
那么好像权值上界就是 dep 了？因为叶子节点有……哦也不一定是最优的。那就是 n？
额虽然不会证，但直觉告诉我上界就是 dep。
那么 dp 就比较好转移了，我们考虑哪个儿子是父亲权值 -1 即可。需要存一下前缀最大值。 
额还有个问题，自身贡献怎么算？我们记一个 mex 即可。
好像是 n^2*m 的，显然过不了，但优化再说吧。
18,19 8e8，但 2s，西西弗神机能否助我破鼎？ 
---
额，好像出了点问题。我们无法快速统计 mex 这个东西。
不行 11:00 了这题不能在死磕下去了。 
*/
#include <bits/stdc++.h>
#define N 8010
#define M 810
using namespace std;
int t, n, m, dp[N];
bool isfa[N];
vector <int> G[N];
void add(int u, int v) {G[u].push_back(v);}
void dfs(int u) {
	dp[u] = 0;
	for(auto v : G[u]) {
		if(!isfa[v]) {
			if(!dp[u]) dp[v] = 1;
			dp[u]++;
		} else {
			dfs(v);
			dp[u] = max(dp[u], dp[v]);
		}
	}
	dp[u]++;
}
int main() {
	ios::sync_with_stdio(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--) {
		for(int i = 1; i <= n; i++) G[i].clear();
		cin >> n >> m;
		for(int i = 2; i <= n; i++) {
			int tmp; cin >> tmp;
			add(tmp, i);
			isfa[tmp] = 1;
		}
		dfs(1);
		int ans = 0;
		for(int i = 1; i <= n; i++) ans += dp[i];
		cout << ans << '\n';
	}
	return 0;
}
