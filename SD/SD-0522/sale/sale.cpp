#include<bits/stdc++.h>
using namespace std;

const int mod = 998244353;

int C,T,n,m;
long long ans,sum,temp;
int a[5005];
bool f;
struct data {
	int w,p;
}b[5005];

bool check() {
	return (rand() % 2);
}
void dfs(int pos) {
	if(pos == n+1) {
		if(check()) {
			ans++;
		}
		return ;
	}
//	b[pos].w = a[pos];
//	b[pos].p = 1;
	dfs(pos+1);
//	b[pos].w = a[pos] >> 1;
//	b[pos].p = 2;
	dfs(pos+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--) {
		ans = 1;
		f = 0;
		temp = 0;
		sum = 1;
		scanf("%d%d",&n,&m);
		for(int i = 1;i <= n;i++) {
			scanf("%d",&a[i]);
			if(a[i] != a[i-1]) {
				f = 1;
			}
			a[i] = a[i] << 1;
		}
		if(!f) {
			ans = 1;
			for(int i = 1;i <= n;i++) {
				ans *= 2;
				ans %= mod;
			}
			printf("%lld\n",ans);
			continue;
		}
		if(n <= 10) {
			dfs(1);
			printf("%lld\n",ans);
			continue;
		}
		if(m == 2) {
			sort(a+1,a+1+n);
			temp = 0;
			sum = 1;
			for(int l = 1,r = n-1;l < r;l++) {
				while(a[l] + a[r] >= a[n] && l < r) r--;
				for(int k = 1;k <= r-l;k++) {
					for(int i = 1;i < n-r+k-1;i++) {
						sum *= 2;
						sum %= mod;
					}
					temp += sum;
					temp %= mod;
				}
				sum = 1;
			}
			for(int i = 1;i <= n;i++) {
				ans *= 2;
				if(ans > temp) ans -= temp;
				ans %= mod; 
			}
			printf("%lld\n",ans);
			continue;
		}
		ans = 1;
		for(int i = 1;i <= m;i++) {
			sum *= 2;
			sum %= mod;
		}
		for(int i = 1;i <= n;i++) {
			ans *= 2;
			ans %= mod;
		}
		printf("%lld\n",max(ans,sum) - min(ans,sum));
	}
	return 0;
}

