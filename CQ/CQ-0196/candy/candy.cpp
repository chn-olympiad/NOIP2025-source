#include<bits/stdc++.h>
using namespace std;
typedef long long ll, i64;
typedef double db;
const int N = 1e5 + 5;
const db eps = 1e-6;

bool isEqual = 1, isSmall = 1;
ll n, m, ans, p[N][2];//p[i][0]为偶数次，p[i][1]为奇数次。 
priority_queue<ll> pq;//这里采用负数法实现less 
ll add[N];

void push(ll inp) {
	pq.push(-inp);
}

ll top() {
	return -pq.top();
}

ll dfs(ll k, ll cash, ll cnt) {
//	dfs(第k种(category)糖, 剩余金钱, 得到糖数目)
	if (k > n) {
//		cout<< "dfs(" << k << ", " << cash << ", " << cnt << ") = "
//			<< cnt << "\n";
		return cnt;
	}
	
	ll maxn = LLONG_MIN;
	for (int i = 0; i <= 100; i++) {
		ll cost = (i / 2) * (p[k][0] + p[k][1]) + (i % 2) * p[k][1];
//		cout << k << " " << i << " :  " << cost << "\n";
		if (cost <= cash) {
			maxn = max(maxn, dfs(k + 1, cash - cost, cnt + i));
		} else {
			break;
		}
	}
	return maxn;
	
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

//	{/*test code is here*/
//		for (int i = 1; i <= 50; i++) {
//			ll num = abs(i + i % 7 - (i*(i % 13))) ^ 13;
//			push(num);
//		}
//		ll pqs = pq.size();
//		for (int i = 0; i < pqs; i++) {
//			cout << top() << "\n";
//			pq.pop();
//		}
//	}
	
	cin >> n >> m;
	if (n > 10) isSmall = 0;
	for (int i = 1; i <= n; i++) {
		cin >> p[i][1] >> p[i][0];
		push(p[i][1]);
		if (p[i][1] != p[i][0]) isEqual = 0;
	}
	
	if (isEqual) {
		ll minn = LLONG_MAX;
		for (int i = 1; i <= n; i++) {
			minn = min(p[i][1], minn);
		}
		cout << m / minn;
		return 0;
	} else if (isSmall) {
		cout << dfs(1, m, 0);
		return 0;
	} else {
		// right solution?
		// step 1
		// calculate & sort: addition
		for (int i = 1; i <= n; i++) {
			add[i] = p[i][0] + p[i][1];
		}
		sort(add + 1, add + n + 1);
//		ll blackMark;
//		cout << "1";
//		ll minn = LLONG_MAX;
//		for (int i = 1; i <= n; i++) {
//			if (p[i][0] + p[i][1] == add[1]) {
//				if (minn > p[i][1]) {
//					blackMark = i;
//					minn = p[i][1];
//				} else {
//					continue;
//				}
//			}
//		}
		ll cash = m;
//		{
//			// step 0*
//			// do we need to be in "addition"?
//			vector<ll> z;//暂时存储拿出来的数据，一会放回去。
//			ll sum = 0;
//			for (int i = 0; i < pq.size(); i++) {
//				if (i = blackMark) continue;
//				ll pqt = top();
//				pq.pop();
//				z.push_back(pqt);
//				sum += pqt;
//				if (sum >= add[1]) {
//					break;
//				} else {
//					continue;
//				}// Actually, there's still a bug...
//			}
//			for (int i = 0; i < z.size(); i++) {
//				push(z[i]);
//			}
//		}
		ans += (cash / add[1]) * 2;
		cash %= add[1];
		
		// step 2
		// use the priority_queue(less), get the min value of all the p[i][1] 
		//可以证明，此时剩余金钱一定不足以购买 "一轮" 糖 
		for (int i = 0; i < pq.size(); i++) {
			ll pqt = top();
			pq.pop();
			cash -= pqt;
			if (cash >= 0) {
				ans++;
			} else {
				break;
			}
		}
		cout << ans;
		return 0;
		
	}
	
	return 0;
} 
