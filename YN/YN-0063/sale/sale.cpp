#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int maxn = 5e4 + 54, P = 998244353;
int c, t;
int n, m;
int a[maxn];
int f[maxn][2];

void InitA(){
	ll ans = 1;
	ll cnt = (1 << n) - 2;
	if(n % 2){
		if(m % 2){
			int l = n, r = n;
			while(l != 1){
				if(m == l || m == r) cnt -= n;
				l -= 2, r += 2;
			}
		}
		else{
			int l = 2, r = n * 2 - 2;
			while((l + 2) != r){
				if(m == l || m == r) cnt -= n;
				l += 2, r -= 2;
			}
		}
	}
	else{
		if(m % 2){
			int l = 3, r = n * 2 - 3;
			while((l + 2) != r){
				if(m == l || m == r) cnt -= n;
				l += 2, r -= 2;
			}
		}
		else{
			int l = n, r = n;
			while(l){
				if(m == l || m == r) cnt -= n;
				l -= 2, r += 2;
			}
		}
	}
	ans += cnt;
	ans %= P;
	printf("%lld\n", ans);
}

void Init2(){
	n -= 1;
	ll ans = (1 << n) % P;
	int k;
	for(int i = 1; i <= n; i++){
		if(a[i] > a[n] / 2){
			k = i;
			break;
		}
	}
	ans += k - 1;
	ans %= P;
	printf("%lld\n", ans);
}

void Init(){
	ll ans = (1 << n);
	printf("%lld\n", ans);
}

int main(){

	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	scanf("%d %d", &c, &t);
	while(t--){
		memset(f, 0, sizeof(f));
		scanf("%d %d", &n, &m);
		for(int i = 1; i <= n; i++){
			scanf("%d", &a[i]);
		}
		sort(a + 1, a + n + 1);
		if(m == 2){
			Init2();
			return 0;
		}
		if(a[1] == a[n]){
			InitA();
			return 0;
		}
		Init();
	}

	return 0;
}
