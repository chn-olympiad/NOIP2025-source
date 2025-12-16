#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N = 5005,mod = 998244353;
int qwq,n,m,a[N],b[N],dp[N],pos[N];
int calc1(){
	for(int i = 0;i <= m;i++)dp[i] = -1e15;
	dp[0] = 0;
	for(int i = 1;i <= n;i++){
		for(int j = m;j >= b[i];j--)dp[j] = max(dp[j],dp[j - b[i]] + a[i]);
	}
	return *max_element(dp,dp + m + 1);
}
int calc2(){
	for(int i = 1;i <= n;i++)pos[i] = i;
	sort(pos + 1,pos + n + 1,[&](int x,int y){
		// a[x] / b[x] > a[y] / b[y]
		if(a[x] * b[y] != b[x] * a[y])return a[x] * b[y] > b[x] * a[y];
		return a[x] > a[y];
	});
	int ans = 0,lst = m;
	for(int i = 1;i <= n;i++){
		if(lst >= b[pos[i]])lst -= b[pos[i]],ans += a[pos[i]];
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> qwq >> qwq;
	while(qwq--){
		cin >> n >> m;
		for(int i = 1;i <= n;i++)cin >> a[i];
		if(m == 2 * n - 1){
			int ans = 1;
			for(int i = 1;i <= n;i++)ans = ans * 2 % mod;
			cout << ans << endl;
			continue;
		}
		int ans = 0;
		for(int S = 0;S < (1 << n);S++){
			for(int i = 1;i <= n;i++){
				if(S & (1 << i - 1))b[i] = 2;
				else b[i] = 1;
			}
			ans += (calc1() == calc2());
		}
		cout << ans << endl;
	}
}
