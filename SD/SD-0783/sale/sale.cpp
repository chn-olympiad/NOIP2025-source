#include <bits/stdc++.h>
#define pb push_back
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
using namespace std;
bool STSTST;

const int N = 5e3 + 5;
const int mod = 998244353;

int C,n,m,a[N],t[2][N],top[2],ans;
pair<int,int> s[N];

int qpow(int a,int b){
	int cur = 1;
	for (;b;b >>= 1,a = 1ll * a * a % mod) if (b & 1) cur = 1ll * cur * a % mod;
	return cur;
}

void solve(){
	cin >> n >> m;
	for (int i = 1;i <= n;++i) cin >> a[i];
	if (C <= 5){
		ans = 0;
		for (int msk = 0;msk < (1 << n);++msk){
			top[0] = top[1] = 0;
			for (int j = 1;j <= n;++j){
				if ((1 << (j - 1)) & msk) t[0][++top[0]] = a[j],s[j] = {a[j],1};
				else t[1][++top[1]] = a[j],s[j] = {a[j],2};
			}ll sum1 = 0,sum2 = 0;
			sort(t[0] + 1,t[0] + top[0] + 1,[](int x,int y){return x > y;});
			sort(t[1] + 1,t[1] + top[1] + 1,[](int x,int y){return x > y;});
			sort(s + 1,s + n + 1,[](pii x,pii y){return 1.0 * x.first / x.second > 1.0 * y.first / y.second;});
			if (top[0] < m){
				int hd,fleg = 0,tl = 1;
				for (hd = 1;hd <= top[1] && hd * 2 <= m;++hd) sum1 += t[1][hd];
//				--hd;
				if (m - hd * 2) fleg = 1;
				while (hd && tl + 1 <= top[0] && t[1][hd] < t[0][tl] + t[0][tl + 1]){
					sum1 += t[0][tl] + t[0][tl + 1] - t[1][hd];
					--hd,tl += 2;
				}if (fleg){
					if (tl > top[0]) sum1 = max(sum1,sum1 - t[0][top[0]] + t[1][hd + 1]);
					else sum1 += t[0][tl];
				}
			}else{
				top[0] = m;
				for (int i = 1;i <= top[0];++i) sum1 += t[0][i];
				int hd = 1,tl = top[0];
				while (hd <= top[1] && tl > 1 && t[0][tl] + t[0][tl - 1] <= t[1][hd]){
					sum1 += t[1][hd] - t[0][tl] - t[0][tl - 1];
					tl -= 2,hd++;
				}
			}int cur = 0;
			for (int i = 1;i <= n;++i){
				if (cur + s[i].second > m) continue;
				sum2 += s[i].first,cur += s[i].second;
			}ans += (sum2 >= sum1);
		}cout << ans << '\n';
	}else if (C <= 15){
		
	}else if (C == 18){
		cout << qpow(2,n) << '\n'; 
	} 
}

bool EDEDED;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios_base::sync_with_stdio(false); cin.tie(0);
//	mt19937 rnd(time(0));
	
	int T;cin >> C >> T;
//	T=1;
	while (T--) solve();
	
//	cerr << "time used: " << 1.0 * clock() / CLOCKS_PER_SEC * 1000.0 << " ms\n";
//	cerr << "memory used: " << abs(&STSTST - &EDEDED) / 1024.0 / 1024.0 << " MB\n";
	return 0;
}
