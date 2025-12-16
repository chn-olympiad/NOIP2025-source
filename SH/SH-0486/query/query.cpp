#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
const int MODE = 998244353;
int n, m, a[N], q;
long long s[N]; 

void solve(int l, int r){
	unsigned long long ans = 0;
	for(int i = 1; i <= n; i ++){
		long long maxi = -1e18;
		for(int l1 = max(1, i - r + 1); l1 <= i; l1 ++){
			for(int r1 = l1 + l - 1; r1 <= l1 + r - 1; r1 ++){
				if(r1 > n) break;
				if(r1 < i) continue;
				maxi = max(maxi, s[r1] - s[l1 - 1]);
			}
		}
		ans ^= (i * maxi); 
	}
	cout << ans << endl;
}

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i ++) cin >> a[i];
	for(int i = 1; i <= n; i ++) s[i] = s[i - 1] + a[i];
	cin >> q;
	for(int i = 1; i <= q; i ++){
		int l, r = 0;
		cin >> l >> r;
		solve(l, r);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

//  
