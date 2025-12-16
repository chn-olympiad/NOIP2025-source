#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define db double
#define pir pair<int, int>
#define Ciallo true
#define fs first
#define sc second
#define MAXN 50010
#define mod 998244353
#define add(x, y) x = (x + y) % mod

unordered_map <ll, int> mp;
ll fac[MAXN],inv[MAXN];
ll un[MAXN];
ll C(int x, int y){
	if(y > x || x < 0 || y < 0)return 0;
	return fac[x] * inv[y] % mod * inv[x - y] % mod;
}

int n,m;
ll a[MAXN];
ll ans;
int id[MAXN];
ll fp[MAXN];

void clearall(){
	mp.clear();
	for(int i = 1;i <= n; ++i)un[i] = 0, id[i] = 0;
	ans = 0;
}

void work(){
	
	clearall();
	
	cin >> n >> m;
	for(int i = 1;i <= n; ++i){
		cin >> a[i];
		if(a[i] % 2 == 0){
			un[i] = mp[a[i] / 2];	
		}
		++ mp[a[i]];
	}
	
	for(int i = 1;i <= n; ++i)id[i] = i;
	sort(id + 1, id + 1 + n, [&](int ida, int idb){
		return a[ida] == a[idb] ? ida < idb : a[ida] > a[idb];
	});

	for(int i = 2;i <= n; ++i){
		int idx = n;
		ll sum = 1;
		for(int j = i - 1;j >= 1; --j){
			if(a[id[i]] == a[id[j]])continue;
			if(a[id[j]] >= 2 * a[id[i]])break;
			while(idx > i){
				if(a[id[idx]] + a[id[i]] < a[id[j]]){
					add(sum, fp[n - idx]);
					-- idx;
				}else break;
			}
			
//			cerr << i << " " << j << " " << idx << " " << C(i - 2, m - j  - 1) * sum << endl;
			
			add(ans, C(i - 2, m - j  - 1) * sum % mod);
		}
	}

	cout << (fp[n] - ans + mod) % mod << "\n";
}

ll fpow(ll bas, ll ex = mod - 2){
	ll ret = 1;
	while(ex){
		if(ex & 1)ret = ret * bas % mod;
		bas = bas * bas % mod;
		ex >>= 1;
	}
	return ret;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	fp[0] = 1;
	for(int i = 1;i <= 10000; ++i)fp[i] = fp[i - 1] * 2 % mod;
	fac[0] = 1;
	for(int i = 1;i <= 10000; ++i)fac[i] = fac[i - 1] * i % mod;
	inv[10000] = fpow(fac[10000]);
	for(int i = 9999;i >= 0; --i)inv[i] = inv[i + 1] * (i + 1) % mod;
	
	int T,typ;
	cin >> typ >> T;
	while(T --)work();
	
	return 0;
}

