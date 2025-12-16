//sale
#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;

const int N = 1e5 + 10;
const int mod = 998244353;

int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+ch-'0';ch=getchar();}
	return x*f;
}

int c, T;
int n, m;
int a[N];
ll ans1, ans2, f[N];
ll q_pow( int a , int b ){
	ll res = 1, base = a;
	while(b){
		if(b&1){
			res *= base;
			res %= mod;
		}
		base *= base;
		base %= mod;
		b >>= 1;
	}
	return res;
}
struct candy{
	ll val, w;
}ca[N];
bool cmp( candy A , candy B ){
	if( A.val * 2 / A.w == B.val * 2 / B.w )return A.val > B.val;
	return A.val * 2 / A.w > B.val * 2 / B.w;
}
ll C[2010][2010];
void init(){
	for( int i = 0 ; i <= 2000 ; ++i )C[0][i] = 1;
	for( int i = 1 ; i <= 2000 ; ++i ){
		for( int j = 1 ; j <= i ; ++j ){
			C[j][i] = (C[j-1][i-1] + C[j][i-1]) % mod;
		}
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c = read();T = read();
	ll ans = 0;
	if((c >= 19 && c <= 20) || (c >= 10 && c <= 12))init();
	while(T--){
		n = read();m = read();
		for( int i = 1 ; i <= n ; ++i )a[i] = read();
		if( c == 18 ){
			cout << q_pow(2,n) << "\n";	
			continue;
		}
		if((c >= 19 && c <= 20) || (c >= 10 && c <= 12)){
			ans = 0;
			sort(a+1,a+n+1);
			for( int j = m - 1 ; j >= 1 ; j -= 2 ){//j是1的个数 
				int t = (m - j) / 2 + 1;
				ll tmp;
				for( int i = 1 ; i <= n && n - i >= j - 1 + t ; ++i ){
					if( a[i] < a[i+1] )tmp = (C[j-1][n-i] * C[t][n-i-j+1]) % mod;
					else tmp = 0;
					ans += tmp;
					ans %= mod;
				}
			}
			ans = (q_pow(2,n) - ans + mod) % mod;
		}
		else{
			ans = 0;
			for( int i = 0 ; i < (1<<n) ; ++i ){
				for( int j = 1 ; j <= n ; ++j ){
					ca[j].val = a[j];
					if(i & (1<<(j-1)))ca[j].w = 1;
					else ca[j].w = 2;
				}
				sort(ca+1,ca+n+1,cmp);
				ans1 = 0;
				int tmp = m;
				for( int j = 1 ; j <= n ; ++j ){
					if( tmp >= ca[j].w ){
						tmp -= ca[j].w;
						ans1 += ca[j].val;
					}
				}
				for( int j = 0 ; j <= m ; ++j )f[j] = 0;
				for( int j = 1 ; j <= n ; ++j ){
					for( int t = m ; t >= ca[j].w ; --t ){
						f[t] = max(f[t],f[t - ca[j].w] + ca[j].val);
					}
				}
				if( f[m] == ans1 ){
					ans++;
					if( ans >= mod )ans -= mod;
				}
			}
		}
		cout << ans << "\n";
	}
	return 0;
}


