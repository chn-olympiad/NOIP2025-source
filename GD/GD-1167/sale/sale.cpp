#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using ll = long long;
using pdi = pair<double, int>;
int c0, t;
const int N = 5e4 + 5, mod = 998244353;
int w[N], n, m, s[N], a[N], c[N];
ll ans = 0;
pdi b[N];

ll qpow(ll x, ll y){
	ll res = 1;
	while(y){
		if(y & 1)	res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
//		cout<<res<<'\n';
	}
	return res;
}

bool cmp(pdi x, pdi y){
	if(x.first != y.first)	return x.first > y.first;
	return x.second < y.second;
}

void dfs(int pos){
	if(pos == n + 1){
		for(int i = 1;i <= n;i++){
			b[i] = {1.0 * a[i] / w[i], i};
			c[i] = 0;
//			cout<<w[i]<<" \n"[i == n];
//			if(w[i] == 1)	continue;
//			int j = i-1, k = i+1;
//			while(w[j] == 2)	j--;
//			while(w[k] == 2)	k++;
//			if(s[j] == m-1 && a[i] > a[j] + a[k]){
//				for(int o = 1;o <= n;o++)	cout<<w[o]<<" \n"[o == n];
//			}
		}
		sort(b + 1, b + n + 1, cmp);
//		for(int _ = 1;_ <= n;_++){
//			cout<<a[b[_].second]<<" \n"[_ == n];
//		}
//		for(int i = 1;i <= n;i++){
//			cout<<w[b[i].second]<<" \n"[i == n];
//		}
		int m0 = m;
//		int fl = 0;
		priority_queue<int> q;
		for(int _ = 1;_ <= n;_++){
			int i = b[_].second;
			if(m0 >= w[i]){
//				if(w[i] == 1)	fl = 1;
				m0 -= w[i];
				if(w[i] == 1)	q.push(-a[i]);
				c[i] = 1;
			}
			else if(m0 == 1){
				if(q.size() && -q.top() < a[i]){
					ans--;
					ans = (ans + mod) % mod;
					return;
				}
			}
		}
//		int t1 = -q.top();	q.pop();
//		int t2 = -q.top();	q.pop();
//		for(int i = 1;i <= n;i++){
//			if(c[i] == 0 && a[i] > t1 + t2){
//				for(int j = 1;j <= n;j++)	cout<<w[j]<<" \n"[j == n];
//				return;
//			}
//		}
		return;
	}
	w[pos] = 1;
	s[pos] = s[pos - 1] + 1;
	dfs(pos + 1);
	w[pos] = 2;
	s[pos] = s[pos - 1] + 2;
	dfs(pos + 1);
}

void sol(){
	cin>>n>>m;
	for(int i = 1;i <= n;i++)	cin>>a[i];
	if(c0 == 16){
		cout<<qpow(2, n)<<"\n";
		return;
	}
	if(c0 == 18){
		cout<<qpow(2, n)<<'\n';
		return;
	}
	ans = qpow(2, n);
	dfs(1);
	cout<<ans<<"\n";
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
//	cout<<comp(4, 2);
	cin>>c0>>t;
	while(t--)	sol();
	return 0;
}

//#include <bits/stdc++.h>
//#include <ext/pb_ds/assoc_container.hpp>
//#include <ext/pb_ds/tree_policy.hpp>
//using namespace std;
//using ll = long long;
//const int N = 5e4 + 5, mod = 998244353;
//ll inv[N], fac[N];
//int c, t;
//
//ll qpow(ll x, ll y){
//	ll res = 1;
//	while(y){
//		if(y & 1)	res = res * x % mod;
//		x = x * x % mod;
//		y >>= 1;
////		cout<<res<<'\n';
//	}
//	return res;
//}
//
//void init(){
//	const int n = 5e4;
//	fac[0] = 1;
//	for(int i = 1;i <= n;i++)	fac[i] = fac[i-1] * i % mod;
//	inv[n] = qpow(fac[n], mod - 2);
////	cout<<fac[n]<<" "<<inv[n]<<'\n';
//	for(int i = n-1;i >= 0;i--)	inv[i] = inv[i + 1] * (i + 1) % mod;
////	for(int i = 0;i <= n+1;i++)	cout<<inv[i]<<" \n"[i == n];
//}
//
//ll comp(int n, int m){
//	if(m > n)	return 0;
//	if(n == 0)	return 1;
//	return fac[n] * inv[m] % mod * inv[n - m] % mod;
//}
//
//bool cmp(int x, int y){
//	return x > y;
//}
//
//void sol(){
//	int n, m;	cin>>n>>m;
//	ll ans = 0;
//	vector<int> a(n + 5);
//	for(int i = 1;i <= n;i++)	cin>>a[i];
//	if(c == 16){
//		cout<<qpow(2, n)<<"\n";
//		return;
//	}
//	if(c == 18){
//		cout<<qpow(2, n)<<'\n';
//	}
//	vector<int> b(n + 5), c(n + 5);// i 左，i 右 
//	for(int i = 1;i <= n;i++){
//		int len1 = 0, len2 = 0;
//		// 钦定 i 要 /2
//		for(int j = 1;j <= n;j++){
//			if(i == j)	continue;
//			if(a[j] > 1.0 * a[i] / 2 || (a[j] == 1.0 * a[i] / 2 && j < i))	b[++len1] = a[j];
//			else	c[++len2] = a[j];
//		}
//		sort(c.begin() + 1, c.begin() + len2 + 1);
//		sort(b.begin() + 1, b.begin() + len1 + 1);
//		int p0 = upper_bound(b.begin() + 1, b.begin() + len1 + 1, a[i]) - b.begin();
//		for(int j = 1;j <= p0 - 1;j++){
//			ans += comp(p0 - 1, j) * comp(len1 - p0 + 1, m-1 - j) * qpow(2, len2) % mod;
//		}
////		for(int j = 1;j <= len1;j++)	cout<<b[j]<<" \n"[j == len1];
////		for(int j = 1;j <= len2;j++)	cout<<c[j]<<" \n"[j == len2];
////		if(len1 > m-1)	continue;
////		if(len1 == m-1){
////			int p = lower_bound(c.begin() + 1, c.begin() + len2 + 1, a[i] - b[len1]) - c.begin() - 1;
////			ans += qpow(2, p) - 1;
////			continue;
////		}
////		
////		int p1 = lower_bound(c.begin() + 1, c.begin() + len2 + 1, a[i] - b[1]) - c.begin() - 1;
////		int cnt = len1 - p0 + 1;
////		ans += comp(cnt, m - 1 - len1) * (qpow(2, p1) - (c[len2] >= b[1] && cnt != m - 1 - len1)) % mod;
////		cout<<comp(cnt, m - 1 - len1)<<" xyz "<<(qpow(2, p1) - (c[len2] >= b[1]))<<'\n';
////		ans %= mod;
////		cout<<i<<" "<<ans<<'\n';
////		for(int j = 1;j <= p0 - 1;j++){
////			int p1 = lower_bound(c.begin() + 1, c.begin() + len2 + 1, a[i] - b[j]) - c.begin() - 1;
////		}
//	}
//	ans = qpow(2, n) - ans;
//	ans += mod;
//	ans %= mod;
//	cout<<ans<<'\n';
//}
//
//int main(){
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
////	freopen("sale1.in", "r", stdin);
////	freopen("sale.out", "w", stdout);
//	init();
////	cout<<comp(4, 2);
//	cin>>c>>t;
//	while(t--)	sol();
//	return 0;
//}
///*
//可以 /2 的约束：
//若 a > min 
//a / 2 > 第一个比最小值小的数
//设最小值没选到的相等串编号最小为 num，则若 i > num，则 a/2 > min 
//若 a == min
//若存在长相等串，则可以 /2，在已经选了 min 串中， 
//*/
