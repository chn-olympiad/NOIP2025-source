#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N = 5e4 + 11,mod = 998244353;
int c,t,n,m,ans,dp[N];
bool b;
int fast(int x,int y){
	int s = 1;
	while(y){
		if(y & 1)
			s *= x;
		y >>= 1;
		x *= x;
		s %= mod;
		x %= mod;
	}
	return s;
}
struct node{
	int v;
	int w;
}a[N];
bool cmp1(node a,node b){
	return a.v > b.v;
}
bool cmp2(node a,node b){
	if((a.v * 2) / a.w != (b.v * 2) / b.w)
		return a.v * 2 / a.w > b.v * 2 / b.w;
	return a.v > b.v;
}
int solve(){
	for(int i = 0;i <= m;i ++)
		dp[i] = 0;
	for(int i = 1;i <= n;i ++){
		for(int j = m;j >= a[i].w;j --){
			dp[j] = max(dp[j],dp[j - a[i].w] + a[i].v);
		}
	}
	for(int i = 1;i <= m;i ++)
		dp[i] = max(dp[i - 1],dp[i]);
	return dp[m];
}
void dfs(){
	for(int i = 0;i < (1 << (n)); i ++ ){
		for(int j = 1;j <= n;j ++){
			if(i&(1 << (j - 1)))
				a[j].w = 2;
			else
				a[j].w = 1;
		}
		int p1= solve();
		int now = m,p2 = 0;
		sort(a + 1, a + n + 1,cmp2);
		for(int i = 1;i <= n;i ++){
			if(now >= a[i].w){
				now -= a[i].w;
				p2 += a[i].v;
			}
		}
		if(p1 == p2)
			ans ++;
		sort(a + 1, a + n + 1,cmp1);
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t --){
		ans = 0;
		cin >> n >> m;
		b = 1;
		for(int i = 1;i <= n;i ++)
			cin >> a[i].v;
		for(int i = 2;i <= n;i ++){
			if(a[i].v != a [i - 1].v)
				b = 0;
		}
		if(b || m == 2 * n - 1){
			cout << fast(2,n) << endl;
		}
		else if(n > 10 && m == 2){
			sort(a + 1,a + n + 1,cmp1);
			for(int i = 1;i <= n;i ++){
				if(a[1].v>=a[i].v*2){
					ans += fast (2 ,n - i + 1);
					break;
				}
			}
			ans %= mod;
			for(int i = 1;i <= n;i ++){
				for(int j = i + 1;j <= n; j ++){
					if(a[i].v * 2 >= a[1].v&&a[j].v * 2 >= a[1].v){
						ans += fast(2 , n - j) % mod;
						ans %= mod;
					}
				}
			}
			cout << ans << endl;
		} 
		else {
			sort(a + 1,a + n + 1,cmp1); 
			dfs();
			cout << ans << endl;	
		}
	}
}
