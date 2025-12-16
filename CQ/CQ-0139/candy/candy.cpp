#include <bits/stdc++.h>
#define rep(i, x, n) for(int i = x; i <= n; i ++)
#define dep(i, x, n) for(int i = x; i >= n; i --)
#define dbg(x) std::cout << #x << ":" << x << ' '
#define arrin(a, n) rep(i, 1, n) a[i] = read()
#define arrout(a, n) rep(i, 1, n) printk(a[i])
#define mem(a, x) memset(a, x, sizeof a)
#define arrall(a, n) a + 1, a + 1 + n
#define all(x) x.begin(), x.end()
#define PII std::pair<int, int>
#define l_b lower_bound
#define u_b upper_bound
#define p_b push_back
#define int long long
#define CI const int
#define ss second
#define ff first

int read() {
	int r = 0, w = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9') w = ch == '-' ? -1 : w, ch = getchar();
	while(ch >= '0' && ch <= '9') r = (r << 1) + (r << 3) + (ch ^ 48), ch = getchar();
	return r * w;
}

void print(int x) {
	if(x < 0) putchar('-'), x = -x;
	if(x >= 10) print(x / 10);
	putchar(x % 10 + '0');
} template<typename ...Args>
void print(int x, Args... args) { print(x), print(args...); }

void printk(int x) { print(x), putchar(' '); }
template<typename ...Args>
void printk(int x, Args... args) { printk(x), printk(args...); }

void printl(int x) { print(x), putchar('\n'); }
template<typename ...Args>
void printl(int x, Args... args) { printl(x), printl(args...); }
//65 pts
CI N = 1e5 + 5;
int n, m, ans, a[N], b[N];
struct Node {
	int v, num, nex;
	bool operator<(const Node& b) const { return (2 * v / num) ^ (2 * b.v / b.num) ? 2 * v / num > 2 * b.v / b.num : 2 * nex / num > 2 * b.nex / b.num; }
};
std::priority_queue<Node> q;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	rep(i, 1, n) a[i] = read(), b[i] = read(), q.push((Node) { a[i], 1, b[i] }), q.push((Node) { a[i] + b[i], 2, a[i] + b[i] });
	while(!q.empty() && m > 0) {
		Node u = q.top(); q.pop();
		if(m < u.v) continue;
		if(u.num == 2) {
			ans += m / u.v * 2, m -= m / u.v * u.v;
			continue;
		}
		m -= u.v, ans += u.num;
		if(m < u.nex) continue;
		q.push((Node) { u.nex, u.num, u.v });
	}
	print(ans);
	return 0;
}
/*
2022~2025
就这样结束了。

甚至没有去年的分高。好笑吗？应该吗？虽然说我学竞赛的目的只是为了避免中考，但是真到结束的时候，而且以这种方式，还是很难受。。。

要说后悔其实也不，从一开始就没有想过能走通这条路，一路上倒是收获了许多快乐。 

当被通知没有资格停课的时候，其实一开始难过的是不能摸鱼，直到教练把我喊去交谈才得知原来我已经菜到这个地步了。当时眼泪就绷不住了，还试图麻痹自己“万一呢？我能行？”，现在看来，止增笑耳。。。

其实我一直都没有毅力能坚持学习，况且又是这么个容易摸鱼的竞赛。如果教练和某些学校管得一样严的话，我感觉提前退役的可能性比拿省一大。

去年的梦想是拿个7级勾，CSP2025 205pts其实是出乎意料的，但也算圆梦了吧。

该，确实是该。但是还是能找个体面的理由——因为不停课，几乎 两个月没做题，理所当然。。。吧？

再见。

祝你们好运。 
*/
