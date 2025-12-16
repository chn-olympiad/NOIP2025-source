#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf = 998244353;
int ans, p2[5001], a[5001], n, m, dp[5001];
struct S{
	int sum, w;
}b[5001];
bool vis[5001];
bool cmp(S a, S b){
	if(a.sum * b.w == b.sum * a.w) return a.sum > b.sum;
	return a.sum * b.w > b.sum * a.w;
}
void dfs(int x){
	if(x == 0){
		for(int i = 1;i <= n;i++){
			b[i].sum = a[i];
			if(vis[i]) b[i].w = 2;
			else b[i].w = 1;
		}
		sort(b + 1, b + 1 + n, cmp);
		for(int i = 0;i <= m;i++) dp[i] = 0;
		int sum = 0, sum1 = m;
		for(int i = 1;i <= n;i++){
			if(b[i].w <= sum1) sum1 -= b[i].w, sum += b[i].sum;
			for(int j = b[i].w;j <= m;j++) dp[j - b[i].w] = max(dp[j] + b[i].sum, dp[j - b[i].w]);
		}
		int sum2 = 0;
		for(int i = 0;i <= m;i++) sum2 = max(sum2, dp[i]);
		if(sum2 == sum) ans++;
		else{
			// sum = 0, sum1 = m;
			// for(int i = 1;i <= n;i++){
				// if(b[i].w <= sum1){
					// sum1 -= b[i].w, sum += b[i].sum;
					// cout << i << ' ';
				// }
			// }
			// cout << endl << sum << ' ' << sum2 << endl;
			// for(int i = 1;i <= n;i++){
				// if(vis[i]) cout << 2 << ' ';
				// else cout << 1 << ' ';
			// }
			// cout << endl;
			// if(vis[n] == 0) cout << "Oh my god!\n";
		}
		return ;
	}
	vis[x] = 1;
	dfs(x - 1);
	vis[x] = 0;
	dfs(x - 1);
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int id, t;
	cin >> id >> t;
	p2[0] = 1;
	for(int i = 1;i <= 5000;i++) p2[i] = p2[i - 1] * 2 % inf;
	while(t--){
		cin >> n >> m;
		for(int i = 1;i <= n;i++) cin >> a[i];
		sort(a + 1, a + 1 + n);
		bool p = 1;
		for(int i = 2;i <= n;i++){
			if(a[i] != a[i - 1]) p = 0;
		}
		if(p){
			cout << p2[n] << endl;
			continue;
		}else if(m == n * 2 - 1){
			for(int i = 1;i <= n;i++) vis[i] = 1;
			ans = 0;
			dfs(0);
			cout << (p2[n] - (ans == 0) + inf) % inf << endl;
			for(int i = 1;i <= n;i++) vis[i] = 0;
			continue;
		}else if(m == n * 2 - 2){
			for(int i = 2;i <= n;i++) vis[i] = 1;
			ans = 0;
			dfs(0);
			cout << (p2[n] - (ans == 0) + inf) % inf << endl;
			for(int i = 2;i <= n;i++) vis[i] = 0;
			continue;
		}else if(m == 2){
			int st = 0, sum = 0;
			for(int i = n - 1;i >= 1;i--){
				if(a[i] == a[n]) continue;
				if(a[i] * 2 <= a[n]) break;
				while(st < n && a[st + 1] + a[i] < a[n]) st++;
				sum = (sum + p2[st]) % inf;
			}
			// if((p2[n] - sum + inf) % inf == 28){
				// cout << n << ' ' << m << endl;
				// for(int i = 1;i <= n;i++) cout << a[i] << ' ';
				// cout << endl;
			// }
			cout << (p2[n] - sum + inf) % inf << endl;
			continue;
		}
		ans = 0;
		dfs(n);
		cout << ans << endl;
		// ans = 0;
		// for(int i = 0;i <= m;i++) dp[i] = 0;
		// dp[0] = 1;
		// for(int i = n;i >= 1;i--){
			// int sum = 0, st = 0;
			// for(int j = i - 1;j >= 1;j--){
				// if(a[j] == a[i]) continue;
				// if(a[j] * 2 <= a[i]) break;
				// while(st < n && a[st + 1] + a[j] < a[i]) st++;
				// sum = (sum + p2[st]) % inf;
			// }
			// ans = (ans + sum * dp[m - 2] % inf) % inf;
			// cout << i << ' ' << dp[m - 2] << ' ' << sum << endl;
			// for(int j = m;j >= 1;j--){
				// if(j != 1) dp[j] = (dp[j - 1] + dp[j - 2]) % inf;
				// else dp[j] = dp[j - 1];
			// }
			// dp[0] = 0;
		// }
		// cout << (p2[n] - ans + inf) % inf << endl;
	}
	return 0;
}
/*
5 5
483903342 335678433 241951671 241951671 251607302
6 5 3 3 4

12 14
1 1 2 2 2 

13 15
1 2 1 2 2 

13 15
2 1 1 2 2 

14 15
1 2 2 1 2 

14 15
2 1 2 1 2 

14 15
1 2 2 2 1 

14 15
2 1 2 2 1 

16 18
1 1 1 2 1 

17 18
1 1 2 1 1 

6 5 3 3 4

3 3 4 5 6

5 2
314776864 314776864 569094884 254318020 284547442

4 3 3 2 1

5 2 
222262913 279491462 313912266 316185190 316185190  
29



20 2
797816752 292766428 747293024 373646512 481679448 336154100 336154100 200052311 240839724 398908376 377917336 218651804 437303608 231262199 398908376 313363965 381461817 762923634 215657255 431314510
*/