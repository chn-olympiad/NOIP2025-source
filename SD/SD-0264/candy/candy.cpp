bool M1;
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define look_memory cerr<<abs(&M1-&M2)/1024.0/1024<<"MB\n";

namespace syr
{
	const ll N = 1e5+10;
	struct node {
		ll x; //2*xi or xi+yi
		ll f; //0        1
		ll id; //编号  
	}b[2*N]; //!!!
	ll n, m, tot, ans;
	ll f[N]; //标记2*xi的 
	bool cmp (node a, node b) {
		return a.x<b.x;
	}
	priority_queue <ll> q;
	void work()
	{
		cin>>n>>m;
		for (ll i=1; i<=n; i++) {
			ll x, y; cin>>x>>y;
			b[++tot] = {x*2, 0, i};
			b[++tot] = {x+y, 1, i};
		}
		sort(b+1, b+1+tot, cmp);
		ll in = 2e9;
		for (ll i=1; i<=tot; i++) {
			if (b[i].f==0) { //2*xi
				if (m>=b[i].x/2) {
					ans++;
					m -= b[i].x/2;
					f[b[i].id] = 1;
					q.push(b[i].x/2);
				}
			}else if (b[i].f==1) {
				in = b[i].x;
				ll cnt = (m/b[i].x);
				ans += cnt*2;
				m -= b[i].x*cnt;
				break;
			}
		}
		while (q.size()) {
			ll x = q.top(); q.pop();
			if (m+x>=in) {
				ans++;
				m = m+x-in;
			}else break;
		}
		for (ll i=1; i<=tot; i++) {
			if (b[i].f==0 && f[b[i].id]==0) {
				if (m>=b[i].x/2) {
					ans++;
					m -= b[i].x/2;
				}
			}
		}
		cout<<ans;
	}
}

bool M2;

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	look_memory;
	syr::work();
	return 0;
}
/*
start reading at : 8:35

 n种糖果，无限颗 
 第i种，买 x 颗要：x/2 * yi + (x+1)/2 * xi
 m元买糖果，最多数量 
 
start thinking at : 8:37
 dp吧，欸，m好大，1e18
 那看来是贪心了
 肯定尽可能买便宜的
 考虑把一种糖果看成两种 
 如果是偶数颗，那么按照价格取平均排序就行了 
 如果是奇数颗，会比偶数多一个yi 
 考虑性质B，xi>=yi，这时候奇数颗肯定是优的 
 就是说，我有一些yi，他每次会增长（xi+yi）/2
 肯定是按照平均价格排序，最后多的一个yi对平均值有什么影响呢
 我可以把2*yi和xi+yi排序，按顺序选，yi可以选一次，xi+yi可以选无数次
 但是，我们单独买一颗是要xi不是yi
 可以把xi和yi换一下位置
 这样就变成了 xi yi+xi yi+xi。。。
 那这样就把2*xi和（xi+yi）排序，xi只能选一次，选完标记不再选了
 都选过一遍后，（xi+yi）最小的那个，尽可能多的选 
 最后有空位，看看有没有没选过的，单独的xi能去补位
 
 start coding at 8:50

 end coding at 8:57 
*/
