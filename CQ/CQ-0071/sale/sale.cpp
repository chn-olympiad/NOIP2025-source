#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5010, mod = 998244353;
#define add(x, y) ((x += y) >= mod and (x -= mod))
namespace cza{
	int cid, T;
	int n, m;
	int pw2[N];
	int C[N][N];
	int pre[N][N];
	struct Candy{
		int w, id;
	}a[N];
	Candy _2(Candy a){
		a. w /= 2;
		a. id = 0;
		return a;
	}
	bool cmp(Candy a, Candy b){
		return (a. w == b. w ? a. id < b. id : a. w > b. w);
	}
	int get_C(int n, int m){
		if(n >= N or m >= N or n < 0 or m < 0) return 0;
		return C[n][m];
	}
	int main(){
		freopen("sale.in", "r", stdin);
		freopen("sale.out", "w", stdout);
		ios::sync_with_stdio(0), cin. tie(0), cout. tie(0);
		pw2[0] = 1;
		for(int i = 1; i < N; i++){
			pw2[i] = pw2[i - 1] * 2 % mod;
		}
		C[0][0] = 1;
		for(int i = 1; i < N; i++){
			C[i][0] = 1;
			for(int j = 1; j <= i; j++){
				C[i][j] = C[i - 1][j] + C[i - 1][j - 1];
				add(C[i][j], 0);
			}
		}
		cin >> cid >> T;
		while(T--){
			cin >> n >> m;
			for(int x = 2; x <= n; x++){
				for(int z = 1; z < x; z++){
					pre[x][z] = pre[x][z - 1] + get_C(x - 2, m - 1 - z);
					add(pre[x][z], 0);
				}
			}
			for(int i = 1; i <= n; i++){
				cin >> a[i]. w;
				a[i]. w *= 2;
				a[i]. id = i;
			}
			sort(a + 1, a + 1 + n, cmp);
			a[n + 1] = {0, n + 1};
			int ans = pw2[n];
			for(int x = 2; x <= n; x++){
				int l = 0;
				for(int j = 1; j < x; j++){
					if(cmp(a[x], _2(a[j]))){
						l = j;
						break;
					}
				}
				if(l == 0) continue;
				int r = l - 1;
				for(int y = x + 1; y <= n + 1; y++){
					while(r + 1 < x and cmp(_2(a[r + 1]), a[y]) and a[r + 1]. w > a[x]. w + a[y]. w){
						r++;
					}
					if(l > r) continue;
					int der = pw2[max(0ll, n - y)];
					int ret = (pre[x][r] - pre[x][l - 1] + mod) % mod;
					ret = 1ll * ret * der % mod;
					add(ans, mod - ret);
				}
			}
			cout << ans << '\n';
		}
		return 0;
	}
}
signed main(){
	return cza::main();
}
/*
sale.exe < sale1.in > sale.out && fc /w sale.out sale1.ans
sale.exe < sale2.in > sale.out && fc /w sale.out sale2.ans
sale.exe < sale3.in > sale.out && fc /w sale.out sale3.ans
sale.exe < sale4.in > sale.out && fc /w sale.out sale4.ans
sale.exe < sale5.in > sale.out && fc /w sale.out sale5.ans
sale.exe < sale6.in > sale.out && fc /w sale.out sale6.ans
sale.exe < sale7.in > sale.out && fc /w sale.out sale7.ans
sale.exe < sale8.in > sale.out && fc /w sale.out sale8.ans
sale.exe < sale9.in > sale.out && fc /w sale.out sale9.ans
sale.exe < sale10.in > sale.out && fc /w sale.out sale10.ans
sale.exe < sale11.in > sale.out && fc /w sale.out sale11.ans

*/

