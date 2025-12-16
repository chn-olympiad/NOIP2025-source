#include<bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define debug(x) cerr << #x << ": " << x << "\n"
#define uint unsigned long long
#define int long long
using namespace std;
int n, a[50007], s[50007], q, l, r;
int ans[50007];
void solve(){
	memset(ans, 0, sizeof ans);
	for(int len = l;len <= r;len++){
		for(int i = 1;i <= n - len + 1;i++){
			int sum = s[i + len - 1] - s[i - 1];
			for(int j = i;j <= i + len - 1;j++){
				ans[j] = max(ans[j], sum);
			}
		}
	}
	uint res = 0;
	for(uint i = 1;i <= n;i++) res ^= (i * (uint)ans[i]);
	cout << res << "\n";
}
void solveA(){
	memset(ans, 0, sizeof ans);
	int i = 1, j = l, sum = s[l];
	while(j <= n){
		ans[i] = max(ans[i], sum);
		sum -= a[i];
		sum += a[j + 1];
		i++, j++;
	}
	for(i = n - l + 1;i <= n;i++){
		ans[i] = max(ans[i], s[n] - s[n - l]);
	}
	uint res = 0;
	for(int i = 1;i <= n;i++) res ^= (i * ans[i]);
	cout << res << "\n";
}
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	while(q--){
		cin >> l >> r;
		if(l == r) solveA();
		else solve();
	}
}

