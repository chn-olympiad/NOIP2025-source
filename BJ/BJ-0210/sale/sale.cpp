#include <iostream>
#include <algorithm>

using namespace std;

typedef long long ll;
const ll mod = 998244353;
const int N = 5007;
int n, m, tot;
int a[N], nxt[N];

ll qpow(ll x, ll y){
	ll res = 1;
	while(y){
		if(y&1) (res*=x)%=mod;
		y>>=1;
		(x*=x)%=mod;
	}	
	return res;
}

struct Node{
	int num, w, id;
	bool operator<(const Node & no)const{
		if(((double)num / w == (double)no.num / w) && (num == no.num)) return id < no.id;
		else if((double)num / w == (double)no.num / w) return num > no.num;
		return (double)num / w > (double)no.num / w;
	}	
}b[N<<1];

int main(){
	ios::sync_with_stdio(false);
	freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
	int c, T; cin >> c >> T;
	while(T--){
		cin >> n >> m; tot = 0;
		for(int i = 1; i <= n; ++i){
			cin >> a[i];
			b[++tot] = {a[i], 1, i};
			b[++tot] = {a[i], 2, i};
		}
		sort(a + 1, a + n + 1);
		sort(b + 1, b + tot + 1);
		if(m == 2 * n - 1){
			cout << qpow(2, n) << "\n";
			continue;
		}
		if(n == 1){
			if(m == 2) cout << "2\n";
			else cout << "1\n";
			continue;
		}
		if(m == 2){
			ll ans = qpow(2, n);
			int cnt = 0;
			for(int i = n; i >= 1; --i) if(a[i] > a[n-1] / 2 && i != n-1) cnt++;
			ans -= cnt * qpow(2, n-cnt-1) % mod;
			cout << (ans% mod+mod) % mod << "\n";
		}else cout << qpow(2, n) << "\n";
	}
	return 0;
}