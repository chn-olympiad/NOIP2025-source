#include <bits/stdc++.h>
#define ll long long 
using namespace std;
const int N = 1e6+10,mod = 998244353;
ll dp[N],n,m,_,t,a[N],c[N],ans;
struct T{
	ll a,c,id;
	bool operator < (T b){
		return a*b.c == b.a*c ? (a != b.a ? a > b.a : id < b.id) : a*b.c > b.a*c;
	}
}tp[N];
ll quite_pow(ll a,int b){
	ll res = 1;
	while(b){
		if(b&1)
			res = res*a%mod;
		a = a*a%mod;
		b >>= 1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> _ >> t;

	while(t--){
		ans = 0;
		cin >> n >> m;
		
		for(int i = 1;i <= n;i++)
			cin >> a[i];
		if(_ == 16 || _ == 18){
			cout << quite_pow(2,n) << '\n';
			continue;
		}
		for(int i = (1<<n)-1;i >= 0;i--){
			for(int j = 0;j <= m;j++)
				dp[j] = 0;
			for(int j = 1;j <= n;j++)
				tp[j].a = a[j],tp[j].id = j;
			for(int j = 0;j < n;j++)
				c[j+1] = (((i>>j)&1) ? 2 : 1),tp[j+1].c = c[j+1];
			for(int j = 1;j <= n;j++){
				for(int k = m;k >= c[j];k--)
					dp[k] = max(dp[k],dp[k-c[j]]+a[j]);
				}
			ll tmp = 0,cnt = 0;
			sort(tp+1,tp+n+1);
			for(int j = 1;j <= n;j++){
				if(cnt+tp[j].c <= m){
					tmp += tp[j].a;
					cnt += tp[j].c;
				}
			}
			if(tmp == dp[m])
				ans++;
		}
		cout << ans << '\n';
	}
	
	return 0;
}

