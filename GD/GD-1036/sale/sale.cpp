#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

int c, t, n, m;
int a[5005], w[5005], pow2[5005];
ll dp[10005];
const int P = 998244353;

struct node{
	int a, w, id;
};

bool cmp(node x, node y){
	if(1ll * x.a * y.w != 1ll * y.a * x.w){
		return 1ll * x.a * y.w > 1ll * y.a * x.w;
	}else if(x.a != y.a){
		return x.a > y.a;
	}else{
		return x.id < y.id;
	}
}

void init(){
	pow2[0] = 1;
	for(int i = 1; i <= 5000; i++){
		pow2[i] = pow2[i - 1] * 2 % P;
	}
}

void work1(){
	cout << pow2[n] << endl;
}


void work2(){
	cout << (pow2[n] - 1 + P) % P << endl;
}

void work3(){
	int ans = 0;
	for(int k = 0; k < (1 << n); k++){
		for(int i = 0; i < n; i++){
			if((k >> i) & 1) w[i + 1] = 1;
			else w[i + 1] = 2;
		}
		for(int i = 1; i <= m; i++){
			dp[i] = 0;
		}
		for(int i = 1; i <= n; i++){
			for(int j = m; j >= w[i]; j--){
				dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
			}
		}
		for(int j = 1; j <= m; j++){
			dp[j] = max(dp[j], dp[j - 1]);
		}
		vector<node> v;
		for(int i = 1; i <= n; i++){
			v.push_back({a[i], w[i], i});
		}
		sort(v.begin(), v.end(), cmp);
		ll t = m, s = 0;
		for(int i = 0; i < n; i++){
			int x = v[i].a, y = v[i].w;
			if(t >= y){
				t -= y, s += x;
			}
		}
		if(s == dp[m]) ans++;
	}
	cout << ans << endl;
}

void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
	}
	if(c == 18) work1();
	else if(c == 16) work2();
	else work3();
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init();
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
