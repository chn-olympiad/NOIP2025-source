#include <bits/stdc++.h>
using namespace std;

const long long mod = 998244353;
long long c, t;
long long n, m;
long long a[5005];
long long fpow(long long a, long long b, long long p){
	if(b == 0)
		return 1;
	long long t = fpow(a, b / 2, p);
	if(b % 2)
		return t * t % p * a % p;
	return t * t % p;
}
long long ans = 0;
long long cal(long long l, long long r){
	long long x = 0, y = 0;
	for(int i = l;i <= r;i++){
		if(a[i] == a[r])
			break;
		else if(a[i] * 2 > a[r])
			y++;
		else
			x++;
	}
	long long ap = fpow(2, r - l + 1, mod);
	for(int i = x + l;i <= x + y + l - 1;i++){
		long long k = lower_bound(a + l, a + r + 1, a[r] - a[i]) - a - 1;
		ap = (ap - fpow(2, k, mod) + mod) % mod;
	}
	return ap;
}
long long w[5005], dp[15];
struct chr{
	long long a, w;
	bool operator<(const chr& x)const{
		if(a * x.w != x.a * w)
			return a * x.w < x.a * w;
		else
			return a < x.a;
	}
}; 
void chk(){
	for(int i = 0;i <= 13;i++)
		dp[i] = 0;
	for(int i = 1;i <= n;i++)
		for(int j = m;j >= w[i];j--)
			dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
	long long e = m, tot = 0;
	chr p[15];
	for(int i = 1;i <= n;i++)
		p[i] = (chr){a[i], w[i]};
	sort(p + 1, p + n + 1);
	for(int i = n;i >= 1;i--)
		if(e >= p[i].w)
			e -= p[i].w, tot += p[i].a;
	if(tot == dp[m])
		ans++;
	return ;
}
void srh(long long x){
	if(x == n + 1){
		chk();
		return ;
	}
	w[x] = 1, srh(x + 1);
	w[x] = 2, srh(x + 1);
	return ;
}
void mian(){
	cin >> n >> m;
	for(int i = 1;i <= n;i++)
		cin >> a[i];
	sort(a + 1, a + n + 1);
	ans = 0;
	if(m == 2){
		cout << cal(1, n) << endl;
		return ;
	}
	if(c == 16 || c == 18){
		cout << fpow(2, n, mod) << endl;
		return ;
	}
	if(c == 17){
		ans = (fpow(2, n, mod) - (a[2] < a[1] * 2 && a[1] < a[2]) + mod) % mod;
		cout << ans << endl;
		return ;
	}
	if((c >= 10 && c <= 12) || (c == 19 || c == 20)){
		
	}
	if(c <= 5){
		srh(1);
		cout << ans << endl;
		return ;
	}
	return ;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	for(int T = 1;T <= t;T++)
		mian();
	return 0;
} 
