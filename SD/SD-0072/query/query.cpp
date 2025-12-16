#include<bits/stdc++.h>
#define int long long
#define ll long long
#define ull unsigned ll
#define PII pair<int, int>
#define Kg putchar(' ')
#define Ed putchar('\n')
//bool __begin__;
using namespace std;
const ll N = 5e4 + 10, inf = 1e9, INF = 1e18;
template<class T> void read(T &x){x = 0;int f = 1;char ch = getchar();for(; ch < '0' || ch > '9'; ch = getchar()){if(ch == '-'){f = -1;}}for(; ch >= '0' && ch <= '9'; ch = getchar()){x = (x << 3) + (x << 1) + (ch ^ 48);}x *= f;}
template<class T> void print(T x){if(x < 0){putchar('-'), print(-x);}else if(x < 10){putchar(x ^ 48);}else{print(x / 10), putchar((x % 10) ^ 48);}}
int n, q, a[N], su[N];
int L, R;
int st[N][32];
int mx[N][32];
int LG[N];
ull ans;
int cnt;
//#define mx(a, b) (a > b ? a : b)
//#define mn(a, b) (a < b ? a : b)
//bool __end__;
signed main(){
//	printf("%lldMb\n", (ll)(&__begin__ - &__end__) >> 20);
//	freopen("query1.in", "r", stdin);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	read(n);
	for(int i = 2; i <= n; i++) LG[i] = LG[i / 2] + 1;
//	print(LG[100]), Ed; 
	for(int i = 1; i <= n; i++) read(a[i]), su[i] = st[i][0] = mx[i][0] = su[i - 1] + a[i];
	for(int j = 1; j <= 31; j++){
		for(int i = 1; i + (1ll << j) - 1 <= n; i++){
			st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
//			print(st[i][j]), Kg;
		}
		for(int i = 1; i + j <= n; i++){
			mx[i][j] = max(mx[i + 1][j - 1], su[i]);
		}
	}
	read(q);
	while(q--){
		read(L), read(R);
		ans = 0;
		for(int i = 1; i <= n; i++){
			int K = -INF;
			for(int l = 0; l < R; l++){
				if(i - l < 1) break;
				int xx = max(L - l - 1, 0ll), yy = min(R - l - 1, n - i);
				if(xx > yy) continue;
				int k = LG[yy - xx + 1];
//				print(k), Ed;
//				if(i + xx > n){
//					puts("dlkjjldk");
//				}
//				K = st[i + xx][k];
				if(R <= 32) K = max(K, mx[i + xx][yy - xx] - su[i - l - 1]);
				else K = max(K, max(st[i + xx][k], st[i + yy - (1ll << k) + 1][k]) - su[i - l - 1]);
//				for(int r = max(L - l - 1, 0ll); r <= R - l - 1; r++){
//					if(i + r > n) break;
////					print(l), Kg, print(r), Ed;
//					K = max(K, su[i + r] - su[i - l - 1]);
//				}
			}
//			print(i), Kg, print(K), Ed;
			ans ^= i * K;
		}
		print((ull)ans), Ed;
	}
	return 0;
}

