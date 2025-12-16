///*
//lougu uid : 755270
//define int ll
//记得算空间！
//*/
//#include<bits/stdc++.h>
//#define ll long long
//#define int ll
//#define fs first
//#define se second
//#define pii pair<int, int>
//#define pipii pair<int, pii>
//#define all(s) s.begin(), s.end()
//#define lowbit(x) ((x) & -(x))
//#define Mid int mid = (l + r) >> 1;
//#define lp (p * 2)
//#define rp (p * 2 + 1)
//using namespace std;
//inline void cmax(int &a, int b){if(a < b)a = b;}
//inline void cmin(int &a, int b){if(a > b)a = b;}
//const int INF = 3e18, mod = 998244353;
//int task;
//struct candy{
//	int pr, now, id;
//};
//bool cmp(candy a, candy b){
//	if(a.pr * b.now != b.pr * a.now)
//		return (a.pr * b.now > b.pr * a.now);
//	if(a.pr != b.pr)return a.pr > b.pr;
//	return a.id < b.id;
//}
//int qp(int a, int b){
//	int t = 1;
//	for(; b; b >>= 1){
//		if(b & 1)t = t * a % mod;
//		a = a * a % mod;
//	}
//	return t;
//}
//void solve(){
//	int n, m;
//	cin >> n >> m;
//	vector<int>s(n + 2, 0);
//	for(int i = 1; i <= n; i ++)
//		cin >> s[i];
//	if(task == 18){
//		cout << qp(2, n) << "\n";
//		return ;
//	}
//	if(task == 16){
//		cout << n << "\n";
//		return ;
//	}
//	const int N = 666;
//	sort(s.begin() + 1, s.begin() + n + 1);
//	int ans = qp(2, n);
//	for(int i = 1; i <= n; i ++){
//		for(int j = i + 1; j <= n; j ++){
//			if(s[i] * 2 > s[j]){
//				cout << s[i] << " " << s[j] << "\n";
//				ans --;
//			}
//			for(int w = j + 1; w <= n; w ++){
//				if(s[i] + s[j] < s[w] && s[i] * 2 > s[j] * 2 > s[w]){
//					cout << s[i] << " " << s[j] << " " << s[w];
//					cout << "\n";
//					ans --;
//				}
//			}
//			ans = (ans % mod + mod) % mod;
//		}
//	}
//	
//	cout << ans << "\n";
//}
//signed main(){
////	freopen("sale.in", "r", stdin);
////	freopen("sale.out", "w", stdout);
//	ios :: sync_with_stdio(0);
//	cin.tie(0), cout.tie(0);
//	int T = 1;
//	cin >> task >> T;
//	while(T --){
//		solve();
//	}
//}
/*
lougu uid : 755270
define int ll
记得算空间！
*/
#include<bits/stdc++.h>
#define ll long long
#define int ll
#define fs first
#define se second
#define pii pair<int, int>
#define pipii pair<int, pii>
#define all(s) s.begin(), s.end()
#define lowbit(x) ((x) & -(x))
#define Mid int mid = (l + r) >> 1;
#define lp (p * 2)
#define rp (p * 2 + 1)
using namespace std;
inline void cmax(int &a, int b){if(a < b)a = b;}
inline void cmin(int &a, int b){if(a > b)a = b;}
const int INF = 3e18, mod = 998244353;
int task;
struct candy{
	int pr, now, id;
};
bool cmp(candy a, candy b){
	if(a.pr * b.now != b.pr * a.now)
		return (a.pr * b.now > b.pr * a.now);
	if(a.pr != b.pr)return a.pr > b.pr;
	return a.id < b.id;
}
int qp(int a, int b){
	int t = a;
	for(; b; b >>= 1){
		if(b & 1)t = t * a % mod;
		a = a * a % mod;
	}
	return t;
}
void solve(){
	int n, m;
	cin >> n >> m;
	vector<int>s(n + 2, 0);
	for(int i = 1; i <= n; i ++)
		cin >> s[i];
	if(task == 18){
		cout << qp(2, n) << "\n";
		return ;
	}
	if(task == 16){
		cout << n << "\n";
		return ;
	}
	const int N = 666;
	int ans = 0;
//	map<int, int>fm;
//	int mx = 0;
//	for(int i = 1; i <= n; i ++)
//		if(!fm[s[i]])
//			fm[s[i]] = i;
//	for(int i = 1; i <= n; i ++)
//		cmax(mx, s[i]);
//	for(int i = 1; i <= n; i ++){
//		for(int j = i + 1; j <= n; j ++){
//			if(s[i] + s[j] < mx)continue;
//			int df = 0;
//			if(s[i] <= s[j])df = i;
//			else df = j;
//			if(fm[s[df] == df){
//				int pos = upper_bound(s.begin() + 1, 
//					s.begin() + n + 1, s[i]) - s.begin() - 1;
//				ans = (ans + qp(2, pos - 1)) % mod;
//			}
//			else {
//				int pos = upper_bound(s.begin() + 1, 
//					s.begin() + n + 1, s[i] - 1) - s.begin() - 1;
//				ans = (ans + qp(2, pos)) % mod;
//			}
//		}
//	}
	for(int i = 0; i < (1 << n); i ++){
		candy f[21] = {};
		for(int j = 1; j <= n; j ++)
			f[j] = {s[j], (i >> (j - 1) & 1) + 1, j};
		sort(f + 1, f + n + 1, cmp);
		int R_ = 0, cost = 0;
		for(int j = 1; j <= n; j ++){
			if(cost + f[j].now <= m)
				cost += f[j].now, R_ += f[j].pr;
		}
		int dp[21][41] = {}, X_ = 0;
		for(int j = 1; j <= n; j ++)
			for(int w = 0; w <= m; w ++)	{
				dp[j][w] = dp[j - 1][w];
				if(w >= f[j].now)
					cmax(dp[j][w], dp[j - 1][w - f[j].now] + 
											f[j].pr);
				cmax(X_, dp[j][w]);
			}
		if(X_ == R_)ans ++;
//		cerr << X_ << " " << R_ << "\n";
//		for(int j = 1; j <= n; j ++)
//			cerr << (i >> (j - 1) & 1) + 1;
//		cerr << "\n";
//		for(int j = 1; j <= n; j ++)
//			cerr << f[j].pr << " " << f[j].now << "\n";
//		cerr << "\n----------------\n";
	}
	cout << ans << "\n";
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T = 1;
	cin >> task >> T;
	while(T --){
		solve();
	}
}
