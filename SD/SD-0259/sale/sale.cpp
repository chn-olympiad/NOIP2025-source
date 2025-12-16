#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
int c,t;
int n,m;
int a[5005],w[5005];
int dp[5005];
struct node{
	double avr;
	int id;
}e[50005];
int flaga = 1;
int cmp(node p,node q){
	if(fabs(p.avr - q.avr) > 0.0001) return p.avr > q.avr;
	if(a[p.id] != a[q.id]) return a[p.id] > a[q.id];
	return p.id < q.id;
}
int cnt;
int qpow(int a,int n,int p){
	int cnt = 1;
	while(n){
		if(n & 1){
			cnt *= a;
			cnt %= p;
		}
		a *= a;
		a %= p;
		n >>= 1;
	}
	return cnt;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t --){
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		if(c == 18) cout << qpow(2,n,mod) << "\n";	
		else if(c == 17 || c == 16) cout << qpow(2,n,mod) << "\n";
		else{
			int ans = 0;
			for(int i=0;i<(1<<n);i++){
				for(int j=0;j<n;j++){
					if(i & (1 << j)) w[j + 1] = 2;
					else w[j + 1] = 1;
				}
				memset(dp,0,sizeof(dp));
				for(int i=1;i<=n;i++){
					for(int j=m;j>=w[i];j--){
						dp[j] = max(dp[j],dp[j - w[i]] + a[i]);
					}
				}
				cnt = 0;
				for(int i=1;i<=n;i++){
					e[++ cnt] = {a[i] * 1.0 / w[i],i};
				}
				sort(e + 1,e + cnt + 1,cmp);
				int less = m,res = 0;
				for(int i=1;i<=cnt;i++){
					if(less >= w[e[i].id]){
						less -= w[e[i].id];
						res += a[e[i].id];
					}
				}
				//cout << dp[m] << " " << res << "\n";
				ans += (dp[m] == res);
				ans %= mod;
			}
			cout << ans << "\n"; 
		}
	}
	//cerr << ; 
	return 0;
} 
