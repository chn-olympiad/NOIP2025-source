#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 5;
const long long mod = 998244353;
struct node{
	long long val,w;
	int add;
	bool operator <(const node &x) const{ return val > x.val; }
}p[N];
int c_,T,n,m,base,cnt;
long long a[N],d[N][3],b[N],c[N],C[N][N],ans,bin[N];
bool vis[N];
int solve(int S){
	
}
void work(){
	scanf("%d%d",&n,&m);
	for(int i = 1; i <= n; i++) scanf("%lld",&a[i]);
	ans = 0;
	if(m == n + n - 1){
		printf("%lld\n",bin[n]);
		return;
	}
	if(m == n + n - 2){
		sort(a + 1,a + n + 1);
		ans = 0;
		if((a[1] << 1) > a[2] && a[1] < a[2]) printf("%lld\n",bin[n] - 1); 
		else printf("%lld\n",bin[n]);
		return;
	}
	if(m == 2){
		sort(a + 1,a + n + 1,greater<long long>());
		for(int i = 2; i <= n; i++){
			if(a[i] + a[i] > a[1]){
				++ans;
				for(int j = i + 1; j <= n; j++){
					if(a[j] + a[i] < a[1]) ans += bin[n - j];
				}
			}
		}
		ans %= mod;
		printf("%lld\n",(bin[n] - ans + mod) % mod);
	}
	if(n <= 10){
		for(int i = 0; i < (1 << n); i++){
			
		}
	}
}
int main(){
	C[0][0] = 1;
	for(int i = 1; i < N; i++){
		C[i][0] = 1;
		for(int j = 1; j <= i; j++){
			C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
			if(C[i][j] >= mod) C[i][j] -= mod;
		}
	}
	bin[0] = 1;
	for(int i = 1; i < N; i++) bin[i] = (bin[i - 1] << 1) % mod;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c_,&T);
	while(T--) work();
	return 0;
}
