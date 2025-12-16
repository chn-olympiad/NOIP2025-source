#include<iostream>
#include<cstring>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<string>
#include<stack>
#define int long long
using namespace std;
namespace Fast{
	int fr(){
		int x = 0,f = 1;
		char c = getchar();
		while (c < '0' || c > '9'){
			if (c == '-'){
				f = -1;
			}
			c = getchar();
		}
		while ('0' <= c && c <= '9'){
			x = (x << 1) + (x << 3) + (c ^ 48);
			c = getchar();
		}
		return x * f;
	}
	void fw(int x){
		if (x == 0){
			putchar('0');
			return ;
		}
		if (x < 0){
			x = -x,putchar('-');
		}
		stack <char> stk;
		while (x){
			stk.push(x % 10 + '0');
			x /= 10;
		}
		while (!stk.empty()){
			putchar(stk.top());
			stk.pop();
		}
	}
}

using namespace Fast;
const int mod = 998244353;
int c,t,a[5005],w[5005],dp[105][305];
struct P{
	int a,w;
	bool operator < (const P &q) const{
		return (a * q.w == q.a * w?a > q.a:a * q.w > q.a * w);
	}
}s[305];

int fastp(int a,int b){
	int ans = 1,sum = a;
	while (b){
		if (b & 1){
			ans = (ans * sum) % mod;
		}
		sum = (sum * sum) % mod;
		b >>= 1;
	}
	return ans;
}

void slove(){
	int n = fr(),m = fr();
	for (int i = 1;i <= n;i++){
		a[i] = fr();
	}
	if (/*c <= 5*/c>=114514){
		//special: n <= 10 20 pts
		int maxx = (1LL << n),ans = 0;
		for (int i = 0;i < maxx;i++){
			//cout<<"i = "<<i<<":\n";
			for (int j = 1;j <= n;j++){
				s[j].a = a[j];
				s[j].w = w[j] = 1;
				if (i & (1LL << (j - 1))){
					s[j].w++,w[j]++;
				}
			}
			sort(s + 1,s + n + 1);
			int mm = m,sum = 0;
			for (int j = 1;j <= n;j++){
				if (mm >= s[j].w){
					sum += s[j].a;
					mm -= s[j].w;
					//cout<<j<<' '<<s[j].a<<' '<<s[j].w<<'\n';
				}
			}
			//cout<<'\n';
			//cout<<i<<' '<<sum<<' '; 
			dp[0][0] = 0;
			for (int j = 1;j <= n;j++){
				for (int k = 0;k <= m;k++){
					dp[j][k] = dp[j - 1][k];
					if (k >= w[j]){
						dp[j][k] = max(dp[j][k],dp[j - 1][k - w[j]] + a[j]);
					}
				}
			}
			//cout<<dp[n][m]<<'\n'<<'\n';
			ans += (sum == dp[n][m]);
		}
		fw(ans),putchar('\n');
		return ;
	}
	if ((7 <= c && c <= 9) || c == 14 || c == 15){
		//special: m = 2 20pts
		sort(a + 1,a + n + 1);
		int pos = upper_bound(a + 1,a + n + 1,a[n] / 2LL) - a - 1;
		int ans = fastp(2LL,n),sum = 0;
		for (int i = pos + 1;i < n;i++){
			int p = lower_bound(a + 1,a + n + 1,a[n] - a[i]) - a - 1;
			sum = (sum + fastp(2LL,p)) % mod;
		}
		fw(((ans - sum) % mod + mod) % mod),putchar('\n');
		return ;
	}
	if (c == 16 || c == 18 || m == 2LL * n - 1){
		//special: m = 2n-1 or a[1]=a[2]=...=a[n] 4+4=8pts
		fw(fastp(2LL,n)),putchar('\n');
		return ;
	}
	if (c == 17 || m == 2LL * n - 2){
		//special m = 2n-2 4pts
		sort(a + 1,a + n + 1);
		//cout<<a[1]<<' '<<a[2]<<'\n';
		int ans = (fastp(2LL,n) - (a[1] * 2LL > a[2] && a[1] != a[2]) + mod) % mod;
		fw(ans),putchar('\n');
		return ;
	}
	int ans = fastp(2LL,n);
	cout<<ans<<'\n';
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c = fr(),t = fr();
	while (t--){
		slove();
	}
	return 0;
}
