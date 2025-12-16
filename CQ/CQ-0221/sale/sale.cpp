#include<bits/stdc++.h>
using namespace std;
const int N = 5000 + 10, mod = 998244353;
long long c, t, n, m, ans, po[N], di[N], su[N], a[N];
inline long long h(long long x){
	return x % mod;
} 
inline long long mypow(long long x, long long y){
	long long ans = 1;
	while(y){
		if(y & 1) ans = h(ans * x);
		x = h(x * x), y >>= 1;
	}
	return ans;
}
inline long long C(long long x, long long y){
	if(x < y || y < 0) return 0;
	return h(po[x] * h(di[y] * di[x - y]));
}
inline bool cmp(long long x, long long y){
	return x > y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin>>c>>t;
	while(t --){
		cin>>n>>m, po[0] = su[0] = 1;
		for(int i = 1;i <= n;i = -~i) cin>>a[i], su[i] = h(su[i - 1] << 1), po[i] = h(po[i - 1] * i);
		sort(a + 1, a + 1 + n, cmp), ans = su[n], di[n] = mypow(po[n], mod - 2);
		for(int i = n - 1;i >= 0;i = ~-i) di[i] = h(di[i + 1] * (i + 1));
		for(int i = 1, now = 1;i <= n;i = -~i){
			while(now != n && a[now + 1] > (a[i] >> 1)) now ++;
			for(int j = i + 1, k = n;j <= now;j = -~j){
				if(a[j] >= a[i]) continue;
				while(k > now && a[j] + a[k] < a[i]) k --;
				ans = h(ans - su[n - k] * C(j - 2, m - i - 1));
			}
		}
		cout<<h(ans + mod)<<'\n';
	}
	return 0;
}
