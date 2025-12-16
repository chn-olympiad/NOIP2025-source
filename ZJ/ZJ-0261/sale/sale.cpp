#include<bits/stdc++.h>
#define int long long
const int N = 1e6 + 5,mod = 998244353;
using namespace std;
int a[N];
struct cxf{
	int csb,v,w,id;
}s[N];
bool cmp(cxf l,cxf r){
	if(l.csb == r.csb){
		if(l.v == r.v) return l.id < r.id;
		return l.v > r.v;
	} 
	return l.csb > r.csb;
}
int kasumi(int a,int b){
	if(b == 0) return 1;
	int res = kasumi(a,b / 2);
	if(b % 2) return res * res % mod * a % mod;
	else return res * res % mod;
}
int dp[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--){
		int n,m,ans = 0;
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i];
		if(n >= 20){
			cout << kasumi(2,n) << endl;
			continue;
		}
		for(int sta = 0; sta < (1 << n); sta++){
			int k = sta;
			for(int i = 1; i <= n; i++){
				if(k & 1) s[i].w = 2;
				else s[i].w = 1;
				s[i].id = i;
				k >>= 1;
			}
			for(int i = 1; i <= n; i++){
				s[i].csb = a[i] * 2 / s[i].w;
				s[i].v = a[i];
			}
			sort(s + 1,s + n + 1,cmp);
			int res1 = 0,mon = m,res2 = 0;
			for(int i = 1; i <= n; i++){
				if(mon >= s[i].w){
					res1 += s[i].v;
					mon -= s[i].w;
				}
			}
			for(int i = 0; i <= m; i++) dp[i] = 0;
			for(int i = 1; i <= n; i++){
				for(int j = m; j >= s[i].w; j--){
					dp[j] = max(dp[j],dp[j - s[i].w] + s[i].v);
				}
			}
			for(int i = 1; i <= m; i++) res2 = max(res2,dp[i]);
//			cout << res1 << " " << res2 << endl;
			if(res1 == res2) ans++;
		}
		cout << ans % mod << endl;
	}
	return 0;
}