#include <bits/stdc++.h>
#define int long long
#define pb push_back

using namespace std;

int read(){
	int x = 0, f = 1; char ch = getchar();
	while(!isdigit(ch)){
		if(ch == '-') f = -1;
		ch = getchar();
 	} while(isdigit(ch)){
		x = (x << 3) + (x << 1) + (ch ^ 48);
		ch = getchar();
 	} return x * f;
}

const int N = 1e5 + 10;
int n, m, k, ans, ans2, ans3, las, m2, k2, id, dp[N];
struct node{
	int x, y;
	bool operator < (const node &cmp) const { return x + y < cmp.x + cmp.y; }
}e[N];

bool cmp(node x, node y){
	return x.x < y.x;
}

void solve(){
	for(int i = 1; i <= n; ++ i){
		for(int j = e[i].x + e[i].y; j <= m; ++ j)
			dp[j] = max(dp[j], dp[j - (e[i].x + e[i].y)] + 2);
		for(int j = m; j >= e[i].x; -- j)
			dp[j] = max(dp[j], dp[j - e[i].x] + 1);
	} cout << dp[m] << "\n"; exit(0);
}

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	n = read(); m = read();
	for(int i = 1; i <= n; ++ i){
		e[i].x = read(); e[i].y = read();
	} if(n <= 1e3 && m <= 1e4) solve();
	sort(e + 1, e + 1 + n);
	k = m / (e[1].x + e[1].y);
	if(n == 1){
		ans = m - k * (e[1].x + e[1].y) >= e[1].x ? 1 : 0;
		cout << ans + k * 2 << "\n"; exit(0);
	}
	sort(e + 2, e + 1 + n, cmp); id = 2;
	for(int i = 2; i + 1 <= n; i += 2){
		if(e[i].x + e[i + 1].x < e[1].x + e[1].y){
			if(m - k * (e[1].x + e[1].y) < e[i].x + e[i + 1].x){
				if(!k){ id = i; break; }
				-- k; ans += 2; m -= (e[i].x + e[i + 1].x);
				if(!las) las = i;
			} else{
				m -= (e[i].x + e[i + 1].x); ans += 2; las = 0;
			}
		} else{ id = i; break; } 
//		cout << "BUG: " << m << " \n";
	} 
//	cout << k << "\n";
	k += (m - k * (e[1].x + e[1].y)) / (e[1].x + e[1].y);
	k2 = k, m2 = m; ans3 = ans;
	for(int i = id - 2; i >= las; i -= 2){
		m2 = m + (e[i].x + e[i + 1].x); k2 = k + 1;
		if(m2 - k2 * (e[1].x + e[1].y) >= min(e[1].x, e[i].x)){
			ans3 = ans + 1; m2 = min(e[1].x, e[i].x);
		}
	} 
//	cout << k << "\n";
	if(m - k * (e[1].x + e[1].y) >= min(e[1].x, e[id].x)){
		++ ans; m -= min(e[1].x, e[id].x);
	} 
//	cout << ans << "\n"; 
	e[n + 1].x = 1e16;
	if(m - k * (e[1].x + e[1].y) >= min(max(e[1].x, e[id].x), e[id + 1].x)){
		++ ans;
	}
	sort(e + 1, e + 1 + n, cmp); ans2 = n;
	for(int i = 1, sum = 0; i <= n; ++ i){
		if(sum + e[i].x > m){
			ans2 = i - 1; break;
		} else sum += e[i].x;
	}
	cout << max(max(ans, ans3) + k * 2, ans2)<< "\n";
	
	return 0;
}
