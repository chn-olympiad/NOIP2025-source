#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 998244353;
const int maxn = 5e4 + 10;
int c, T, n, m, a[maxn];
ll ans;
typedef pair<int, int> pii;
pii q[maxn];
//糖果价格翻倍是2e9 没超过int 
ll jiechen(int t) {
	ll res = 1;
	for (int i = 1; i <= t; i++) {
		res *= 2;
		if (res > mod) res %= mod;
	}
	return res;
}
int vis[maxn];
bool cmp(pii x, pii y) {
	return x.first > y.first;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	cin >> c >> T;
	while (T--) {
		cin >> n >> m;
		int m0 = m;
		ans = 0;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		if (m == 1) {
			cout << jiechen(n) << "\n";
			continue;
		}
		if (c == 18) {
			cout << jiechen(n) << "\n";
			continue;
		}
		for (int i = 0; i < (1 << n); i++) {
			m = m0;
			int t = i;
			for (int j = 1; j <= n; j++) {
				vis[j] = t & 1;
				t /= 2;
				q[j].first = a[j] * (vis[j] + 1);
				q[j].second = 2 - vis[j];
				//cout << vis[j] << ' ';
			}
			//cout << "\n";
			sort(q + 1, q + n + 1, cmp);
			for (int j = 1; j <= n; j++) {
				int pri = q[j].second;
				//cout << m << ' ' << pri << '\n';
				if (m > pri) m -= pri;
				else {
					if (m == pri) break;
					if (m == 1) {
						//cout << "m3";
						if (q[j-1].second == 1) {
							if (j == n) {
								if (q[j-1].first / 2 < q[j].first) {
									ans++;
									//cout << "||";
									break;
								}
							}
							else {
								int l = 0;
								for (int k = j + 1; k <= n; k++) {
									if (q[k].second == 1) {
										l = k;
										break;
									} 
								}
								if (l == 0) {
									if (q[j-1].first / 2 < q[j].first) {
										ans++;
										//cout << "||";
									}
									break;
								}
								if (q[j-1].first / 2 + q[l].first / 2 < q[j].first) {
									ans++;
									//cout << "||";
									break;
								}
							} 
						}
					}
				}
			}
			//cout << "\n";
		}
		
		cout << (jiechen(n) + mod - ans) % mod << "\n";
	}
	
	//观察发现 我们理论上应该先买性价比高的 这在总体上是正确的
	
	//购买2元的性价比最高物品一定不劣 
	//编号问题可忽略 对答案无影响 
	
	//但是也可能我们贪心错误  有一个2块的 单个性价比不是最高
		//但是等效性价比是最高的
	//当我们有偶数元钱的时候 将1块的每2个进行捆绑出售
			//然后与2元的一起比较 
	
	//当且仅当在我们快没钱的时候遇到形如   快没钱：我们身上有2元，买了2个1块的，忽略了中间的2块的 
	// 3 2
	// 1 3 5
	//的数据时候会遇到问题 
	
	//我们需要构造数据 使得出现这样的1 2 1
	//此时我们身上应该有 2元钱
	
	//正确时间复杂度：O(n log^2 n) 
	
	//不妨让所有糖果的原价翻倍 避免0.5的问题 且显然对答案无影响
	//使用大根堆
	//先遇到1元的，再遇到2元的 2元的先晾着
	//m=2的时候计算一次答案 答案>1e9的时候取模 
	//最后用1 << n减去答案即可
	//过程中注意取模 使得答案恒为自然数 
	return 0;
}
