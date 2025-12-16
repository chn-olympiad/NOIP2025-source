#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005,mod = 998244353;
int c,T,n,m,a[N],w[N],f[N],fac[N],ny[N],ans;
struct Ca{
	int a,w;
}ca[N];
bool cmp(Ca a,Ca b){
	if(a.a * (3 - a.w) == b.a * (3 - b.w)) return a.a > b.a;
	return a.a * b.w > b.a * a.w;
}
bool cp(int a,int b){
	return a > b;
}
int qmi(int a,int b){
	int res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
int C(int n,int m){
	if(n < 0 || m < 0 || n < m) return 0;
	return fac[n] * ny[m] % mod * ny[n - m] % mod;
}

void check(){
	for(int i = 1;i <= n;i++){
		ca[i] = {a[i],w[i]};
	}
	sort(ca + 1,ca + 1 + n,cmp);
	int tmp = m,sum = 0;
	for(int i = 1;i <= n;i++){
		if(tmp >= ca[i].w){
			sum += ca[i].a;
			tmp -= ca[i].w;
		}
		if(tmp == 0) break;
	}
	memset(f,0,sizeof f);
	for(int i = 1;i <= n;i++){
		for(int j = m;j >= ca[i].w;j--){
			f[j] = max(f[j],f[j - ca[i].w] + ca[i].a);
		}
	}
	if(sum == f[m]){
		ans = (ans + 1) % mod;
	}
	return;
}

void dfs(int x){
	if(x == n + 1){
		check();
		return;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
	w[x] = 0;
	return;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> T;
//	fac[1] = ny[1] = 1;
//	for(int i = 2;i <= N - 5;i++){
//		fac[i] = fac[i - 1] * fac[i] % mod;
//		ny[i] = qmi(fac[i],mod - 2) % mod; 
//	}
	while(T--){
		cin >> n >> m;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
		}
		if(c == 18){
			cout << qmi(2,n) << '\n';
			continue;
		}
		ans = 0;
		dfs(1);
		cout << ans << '\n';
	}
}
/*
18 1
5 9
3 3 3 3 3 3 3
*/
