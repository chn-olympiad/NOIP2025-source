#include <bits/stdc++.h>
#define int long long
#define N 500025
#define PII pair <int, int>
using namespace std;
const int INF = 4e18;
const int mod = 998244353;

int n, m;
struct node{
	int x, y;
	bool operator < (const node &oth) const{
		return x < oth.x;
	}
}a[N];

void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
		cin >> a[i].x >> a[i].y;
		
	sort(a + 1, a + 1 + n);
	int mn = INF, mi = -1;
	for(int i = 1; i <= n; i++){
		if(mn >= a[i].x + a[i].y)
			mn = a[i].x + a[i].y, mi = i;
	}
	
	int ans = (m / mn) * 2 + ((m % mn) >= a[mi].x), sum = 0;
	
	for(int i = 1; i <= n; i++){
		sum += a[i].x;
		if(i == mi) continue;
		if(sum > m) break; 
		if(a[i].x > mn) continue;
		int rem = m - sum;
		ans = max(ans, ((rem / mn) * 2 + ((rem % mn) >= a[mi].x)) + i);
		
	}
	
	cout << ans << '\n';
}

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T = 1;
	// cin >> T;
	while(T--)
		solve();
	return 0;
}
