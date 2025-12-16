#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
int fac[5002], inv[5002], invfac[5002];
int C(int x,int y){
	if(x < 0 || y < 0 || x < y) return 0;
	return 1ll * fac[x] * invfac[y] % mod * invfac[x-y] % mod;
}
int ksm(int s,int cnt){
	int ret = 1;
	while(cnt){
		if(cnt & 1) ret = 1ll * ret * s % mod;
		s = 1ll * s * s % mod;
		cnt >>= 1;
	}
	return ret;
}

int CAC, TAT;
int n, m, a[5002], L[5002];
pair<int,int> aa[5002];
bool cmp(pair<int,int> a,pair<int,int> b){
	if(a.first / a.second == b.first / b.second) return a.second > b.second;
	return a.first / a.second > b.first / b.second;
}

long long f[202][202];

int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	scanf("%d%d",&CAC,&TAT);
	
	if(CAC <= 5){
		while(TAT--){
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++) scanf("%d",&a[i]), a[i] *= 2;
			
			int Ans = 0;
			for(int i=0;i<(1<<n);i++){
				for(int j=1;j<=n;j++){
					if((i >> (j-1)) & 1) aa[j].first = a[j], aa[j].second = 2;
					else aa[j].first = a[j], aa[j].second = 1;
				}
				sort(aa+1,aa+n+1,cmp);
				long long s1 = 0, ss = 0;
				int w = m;
				for(int j=1;j<=n;j++){
					if(w >= aa[j].second){
						w -= aa[j].second;
						s1 += aa[j].first;
					}
				}
				for(int j=0;j<=n;j++){
					for(int k=0;k<=n;k++){
						f[j][k] = -1e18;
					}
				}
				f[0][0] = 0;
				for(int j=1;j<=n;j++){
					for(int k=0;k<=n;k++){
						f[j][k] = f[j-1][k];
						if(k - aa[j].second >= 0) f[j][k] = max(f[j][k], f[j-1][k-aa[j].second] + aa[j].first);
						ss = max(ss, f[j][k]);
					}
				}
				if(s1 == ss) Ans++;
			}
			
			printf("%d",Ans);
		}
		
		return 0;
	}
		
	while(TAT--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]), a[i] *= 2;
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		a[0] = 2e9;
		int theL = 0;
		for(int i=1;i<=n;i++){
			while(theL <= n && a[theL] / 2 >= a[i]) theL++;
			theL--;
			L[i] = theL;
		}
		
		fac[0] = 1, inv[1] = 1, invfac[0] = 1;
		for(int i=1;i<=n;i++) fac[i] = 1ll * fac[i-1] * i % mod;
		for(int i=2;i<=n;i++) inv[i] = 1ll * inv[mod%i] * (mod - mod/i) % mod;
		for(int i=1;i<=n;i++) invfac[i] = 1ll * invfac[i-1] * inv[i] % mod;
		
		int Ans = ksm(2, n);
		for(int i=1;i<=n;i++){
			for(int k=1;k<i;k++){
				for(int k2=0;k2<k;k2++){
					if(((m-k)&1) && m-k > 0 && k + 2 * (i-k-1) >= m-1 && k2 + i-k-1 >= L[i]) {
						Ans = (1ll * Ans - 1ll * C(L[i], k2) * C(i-1-L[i], k-1-k2) % mod + mod) % mod;
					}
				}
			}
		}
		
		printf("%d\n",Ans);
	}
	
	return 0;
}

/*

0 1
3 2
1 3 5

*/
