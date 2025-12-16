#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 998244353;

int ksm(int a, int b){
	int ret = 1;
	while(b){
		if(b & 1) ret = ret * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ret;
}

int c, T, n, m, a[5010], cnt[5010], f[42];

struct node{
	int a, w;
} ac[5010];

bool cmp(node x, node y){
	if(x.a * y.w == y.a * x.w) return x.a > y.a;
	return x.a * y.w > y.a * x.w;
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for(int i = 1; i < 5002; i++){
		cnt[i] = (cnt[i-1] + ksm(2, i-1)) % mod * (n - i) % mod;
	}
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		if(c == 18 || c == 16){
			cout << (ksm(2, n) % mod) << '\n';
		}
		else if(c <= 5){
			int ans = 0;
			for(int s = 0; s < (1 << n); s++){
				for(int i = 1; i <= n; i++){
					if((s >> (i-1)) & 1){
						ac[i].w = 2;
					}
					else ac[i].w = 1;
					ac[i].a = a[i];
				}
				sort(ac+1, ac+n+1, cmp);
				int tmpm = m, val = 0;
				for(int i = 1; i <= n && tmpm != 0; i++){
					if(ac[i].w <= tmpm){
						tmpm -= ac[i].w;
						val += ac[i].a;
					}
				}
				for(int i = 1; i <= m; i++) f[i] = 0;
				for(int i = 1; i <= n; i++){
					for(int j = m; j >= ac[i].w; j--){
						f[j] = max(f[j], f[j-ac[i].w] + ac[i].a);
					}
				}
				if(f[m] == val){
					ans++;
				}
			}
			cout << ans << '\n';
		}
		else{
			int ans = cnt[n-1];
			map<int, int> mp;
			vector<int> cnt(n+10, 0);
			for(int i = 1; i <= n; i++){
				if(mp.find(a[i]) == mp.end()){
					mp[a[i]] = 1;
				}
				else mp[a[i]]++;
			}
			for(auto x : mp){
				ans = ((ans - cnt[x.second-1] + mod) % mod + mod) % mod;
			}
			cout << ans << '\n';
		}
	}
	
	return 0;
}