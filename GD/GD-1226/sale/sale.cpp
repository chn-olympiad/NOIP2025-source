#include<bits/stdc++.h>
#define rep(i, l, r) for(int i = l; i <= r; i++)
#define per(i, l, r) for(int i = l; i >= r; i--)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

#define int ll

const int mod = 998244353;

int c, T;

int qpow(int a, int b){
	int res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

namespace SUB1_2{
	const int N = 11;
	int n, m;
	int a[N];
	int dp[N][2 * N];
	void solve(){
		cin >> n >> m;
		rep(i, 1, n){
			cin >> a[i];
		}
		int ans = 0;
		priority_queue<int> q1, q2;
		rep(s, 0, (1 << n) - 1){
			int res = 0;
			int tmp = m;
			while(!q1.empty()) q1.pop();
			while(!q2.empty()) q2.pop();
			
			rep(i, 1, n){
				if(s & (1 << (i - 1))){ // price_i = 1
				
					rep(j, 0, m){
						dp[i][j] = dp[i - 1][j];
						if(j > 0) dp[i][j] = max(dp[i][j], dp[i - 1][j - 1] + a[i]);
					}
				
					q1.push(a[i]);
				}else{
				
					rep(j, 0, m){
						dp[i][j] = dp[i - 1][j];
						if(j > 1) dp[i][j] = max(dp[i][j], dp[i - 1][j - 2] + a[i]);
					}
				
					q2.push(a[i]);
				}
			}
			while((!q1.empty()) || (!q2.empty())){
				if(!q1.empty() && q2.empty()){
					if(tmp < 1) break;
					tmp -= 1;
					res += q1.top();
					q1.pop();
					continue;
				}
				if(q1.empty() && !q2.empty()){
					if(tmp < 2) break;
					tmp -= 2;
					res += q2.top();
					q2.pop();
					continue;
				}
				int x = q1.top(), y = q2.top();
				if(x * 2 > y){ // x 性价比高 
					tmp -= 1;
					res += q1.top();
					q1.pop();
				}else if(tmp >= 2){
					tmp -= 2;
					res += q2.top();
					q2.pop();
				}else{
					tmp -= 1;
					res += q1.top();
					q1.pop();
				}
			}
			
			int res1 = 0;
			rep(j, 0, m){
				res1 = max(res1, dp[n][j]);
			}
			if(res != res1){
				ans++;
			}
		}
		cout << (1 << n) - ans << '\n';
	}
}
namespace SUB_A{
	const int N = 5005;
	int n, m;
	int a[N];
	void solve(){
		cin >> n >> m;
		rep(i, 1, n){
			cin >> a[i];
		}
		cout << qpow(2, n) << '\n';
	}
}

namespace SUB_m_2{
	const int N = 5e3 + 5;
	int n, m;
	int a[N];
	void solve(){
		cin >> n >> m;
		rep(i, 1, n){
			cin >> a[i];
		}
		sort(a + 1, a + n + 1);
		int ans = 0;
		
		rep(i, 1, n){
			if((a[i] < a[n]) && (a[i] > (a[n] / 2))){
//				cerr << i << '\n';
				int pos = lower_bound(a + 1, a + n + 1, a[n] - a[i]) - a - 1;
//				cerr << pos << '\n';
				ans += qpow(2, pos);
//				cerr << qpow(2, i - 1) << "---\n";
				ans = (ans % mod + mod) % mod;
			}
//			ans += (a[i] < a[n]) && (a[i] > (a[n] / 2)) * qpow(2, i - 1) % mod;
		}
		
		cout << (qpow(2, n) - ans + mod) % mod << '\n';
	}
}

void solve_test_case(){
	if(c <= 5){
		SUB1_2::solve();
		return;
	}
	if(c == 18){
		SUB_A::solve();
		return;
	}
	if((c <= 9 && c >= 7) || (c <= 15 && c >= 14)){
		SUB_m_2::solve();
		return;
	}
}
signed main(){
	#ifndef LOCAL_TEST
		ios::sync_with_stdio(0);
		cin.tie(0), cout.tie(0);
		freopen("sale.in", "r", stdin);
		freopen("sale.out", "w", stdout);
	#endif
	
	#ifdef LOCAL_TEST
//		freopen("sale4.in", "r", stdin);
//		freopen("my.out", "w", stdout);
	#endif
	
	cin >> c >> T;
	while(T--) solve_test_case();
	return 0;
}

/*
0 1
3 2
1 3 5

6

---

0 1
5 5
483903342 335678433 241951671 241951671 251607302

23
*/
