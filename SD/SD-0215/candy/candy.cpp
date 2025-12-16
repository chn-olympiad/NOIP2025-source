//Away From OI -- @Trubiacy_
#include <bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
#define pii pair<int, int>
#define pb push_back
using namespace std;

namespace Tbc {
	const int N = 1e5 + 29;
	int n, m, k, minn = INF, tx, ty;
	pii a[N];
	priority_queue<int, vector<int>, greater<int> > q;
	
	void solve() {
		cin >> n >> m;
		while (q.size()) q.pop();
		rep (i, 1, n) {
			int x, y; cin >> x >> y;
//			if (x == 2) cout << "*********" << y << endl;
			if (minn > x + y) {
				minn = x + y;
				tx = x;
				ty = y;
			}
			q.push(x);
		}
//		cout << tx << " " << ty << endl;
		int ans = 0;
		while (q.top() < ty) {
//			cout << q.top() << " ";
			m -= q.top(); q.pop();
			ans++;
		}
//		cout << endl;
//		cout << m << endl;
		if (tx < ty) {
			ans++;
			m -= ty;
			q.push(tx); 
		}
//		cout << m << endl;
		ans += m / minn << 1;
		m = m - m / minn * minn;
//		cout << m << endl;
		while (m >= 0) {
//			cout << q.top() << " ";
			m -= q.top(); q.pop();
			ans++;
		}
//		cout << endl;
		cout << ans - 1 << endl; 
	}
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int Trubiacy_ = 1;
//	cin >> Trubiacy_;
	while (Trubiacy_--) Tbc::solve();
	return 0;
}
//freopen 
/*

8:36 
上完厕所回来已经开考了，于是又单独找老师要的解压密码，解压完再写完缺省源已经 8:37 了 
第一题乍一看像背包……
但是 m 的范围到了 1e18，所以应该是一个特别像 DP 的贪心吧 

8:54
顺利过了 sample1.2，但是 sample3 错了，看了看样例发现是 x_i = y_i 的情况

9:00
发现 sample3 没过是因为处理错了 m 的值修改后通过
但是又在 sample4 卡了……怎么这么像打 S 的时候一样 T1 的样例每个都不白来（ 
发现此时出现的一个问题是：若 x_i < y_i，那么更优解应该是取每种糖果里的第一个
这怎么写…… 

9:33
仍然没调出来 sample4，跑了跑后面的样例发现 sample6 也没过。已经一个小时了有点绝望了。。

10:01
仍然没调出来……已经有点绝望了……去年这个时候 T1 已经快调好了而且显然今年 T1 严格 < 去年
写 T2 了 

10:42
woc 我怎么这么菜啊写不出来了啊难道退役前的最后一场连 100pts 都拿不到了吗 
我真的感觉我的贪心很真啊！！！ 
已经在这道题上花了一半时间了！！！

10:53
不是说了不要考计数吗……
T2 写个特殊性质 A 先放了

11:38
T3 过了 sample1 在 sample2 卡住了
发现需要先跑个 topo 记录子树大小用来处理跑 DFS 的顺序 

11:55
我好像又写了一个假的贪心……
我真累了……
怎么办……
我的 OI 生涯注定不能留下一个 Happy Ending 了吗…… 

12:02
可能正解是 DP 吧……但我真不会写了……
菜是原罪啊……
今天没有一道题确定自己有准确的分数
打 OI 以来最烂的一场恐怕就要交代在这里了吧 

12:28
又写了半个小时 T4，得分不出意外的话为 0…… 
完全蒸不动了……T1 的贪心不是代码的问题是思路的问题，但我又没觉得我的策略哪里有问题
好难受…… 
最后两个小时一直胸口闷闷的喘不上气…… 

*/


