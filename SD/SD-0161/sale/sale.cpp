#include <bits/stdc++.h>
#define int long long

using namespace std;

void rd(int &x){
	x = 0; int flag = 1; char c = getchar();

	while(c < '0' || c > '9'){
		if(c == '-') flag = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = (x << 1) + (x << 3) + (c & 15);
		c = getchar();
	}
	x *= flag;
}

const int N = 5005;
const int mod = 998244353;

int C, T;
int n, m; 
int a[N];
int dp[15][25];
int w[15];
struct node{
	int nw, op, rl;
//	bool operator<(const node &others){
//		if(nw == others.nw){
//			return op > others.op;
//		} else{
//			return nw > others.nw;
//		}
//	}
}B[15];
bool cmp(node x, node y){
	if(x.nw == y.nw){
		return x.rl > y.rl;
	} 
	return x.nw > y.nw;
	
}
void sub1(){
	while(T --){
		rd(n), rd(m);
		int as = 0;
		for(int i = 1; i <= n; i ++){
			rd(a[i]);
		}
		for(int s = 0; s < (1 << n); s ++){
			int S = s;
			for(int i = 1; i <= n; i ++){
				w[i] = (S & 1) + 1;
				S >>= 1;
			}
			for(int i = 0; i <= n; i ++){
				for(int j = 0; j <= m; j ++){
					dp[i][j] = 0;
				}
			}
			for(int i = 1; i <= n; i ++){
				for(int j = 1; j <= m; j ++){
					if(j - w[i] >= 0)dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - w[i]] + a[i]);
					else dp[i][j] = dp[i - 1][j];
//					if(s == 2) cout << '(' << i << ',' << j << ')' << dp[i][j] << ' ';
				} 
			}
//			cout << dp[n][m] << ' ';
			for(int i = 1; i <= n; i ++){
				if(w[i] == 1) B[i].nw = a[i] * 2;
				else B[i].nw = a[i]; 
				B[i].rl = a[i];
				B[i].op = w[i];
			}
			sort(B + 1, B + 1 + n, cmp);
			int sum = 0, si = 0;
			for(int i = 1; i <= n; i ++){
				if(si + B[i].op > m) continue;
				si += B[i].op;
				sum += B[i].rl;
			}
//			cout << sum << '\n'; 
			if(sum == dp[n][m]) as ++;
		}
		cout << as << '\n';
	}
}

int a2[N], rk[N];
int pw2[N];
void sub2(){
	pw2[0] = 1;
	for(int i = 1; i <= N; i ++) pw2[i] = (pw2[i - 1] + pw2[i - 1]) % mod;
	while(T --){
		rd(n), rd(m);
		int mx = 0;
		for(int i = 1; i <= n; i ++){
			rd(a[i]);
			mx = max(a[i], mx);
		}
		int bx = 0;
		for(int i = 1; i <= n; i ++){
			rk[i] = 0;
			for(int j = 1; j <= n; j ++){
				if(i != j && a[i] >= a[j]) rk[i] ++; 
			}
		}
		for(int i = 1; i <= n; i ++){
			for(int j = 1; j <= n; j ++){
				int ax = a[i], ay = a[j];
				if(ax + ay < mx && 2 * ax > mx){
					bx = (bx + pw2[rk[j]]) % mod;;
				}
			}
		}
		cout << (pw2[n] - bx + mod) % mod << '\n';
	}
}

signed main(){

//	freopen("data.in", "r", stdin);
//	freopen("data.out", "w", stdout);
	
	
	rd(C), rd(T); 
	if(C <= 51){
		sub1();
		return 0;
	}
 	if((C >= 7 && C <= 9) || C == 14 || C == 15){
		sub2();
		return 0;
	}
	while(T --){
		rd(n), rd(m);
		for(int i = 1; i <= n; i ++) rd(a[i]);
		int ans = 1;
		for(int i = 1; i <= n; i ++){
			ans = (ans + ans) % mod; 
		}
		cout << (ans  + mod) % mod << '\n';
	}
	

	return 0;
}


