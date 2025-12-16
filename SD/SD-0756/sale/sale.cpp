#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5010,mod = 998244353;
int c,t;
int n,m,a[N];
int fun(int x,int y){
	int ans = 1;
	while(y){
		if(y & 1) ans = ans * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return ans % mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&n,&m);
		bool f = true,r = true;
		int mi = 1000000000000;
		for(int i = 1;i <= n;i++){
			scanf("%lld",&a[i]);
			if(a[i] < mi) mi = a[i];
			if(i != 1 && a[i] != a[i - 1]) f = false;
			if(a[i] <= 500000000) r = false;
		}
		if(f || r || m == n * 2 - 1){
			printf("%lld",fun(2,n) % mod);
			continue;
		}
		if(m == n * 2 - 2){
			int sum = 0;
			for(int i = 1;i <= n;i++) if(a[i] == mi) sum++;
			bool vis = false;
			for(int i = 1;i <= n;i++) if(a[i] > mi && a[i] < mi * 2) vis = true;
			if(vis) printf("%lld\n",(fun(2,n) % mod - sum + mod) % mod);
			else printf("%lld\n",fun(2,n) % mod);
			continue;
		}
		if(m == 2){
			sort(a + 1,a + n + 1);
			int ans = fun(2,n) % mod;
			for(int i = 1;i <= n - 1;i++){
				if(a[i] < a[n] / 2) continue;
				int cnt = 0,sum;
				for(int j = 1;j <= n - 1;j++) if(a[i] + a[j] < a[n]) cnt++;
				sum = fun(2,cnt) % mod;
				ans -= sum;
			}
			printf("%lld\n",ans);
			continue;
		}else{
			printf("%lld\n",fun(2,n) % mod);
		}
	}
	return 0;
}
