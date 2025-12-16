#include<cstdio>
#include<iostream>
#include<algorithm>
typedef long long ll;
using namespace std;
namespace furina{
	const int N = 5e3, mod = 998244353, inf = 0x7fffffff >> 1;
	
	inline int add(int a, int b){
		return a + b >= mod ? a + b - mod : a + b;
	}
	inline int sub(int a, int b){
		return a - b < 0 ? a - b + mod : a - b;
	}
	int pw[N + 10], c[N + 10][N + 10];
	
	int n, m;
	
	struct node{
		int v, w;
		int id;
		inline bool operator < (const node &t) const {
			if(v * t.w != t.v * w)
				return v * t.w > t.v * w;
			return v != t.v ? v > t.v : id < t.id;
		}
	} a[(N << 1) + 10];
	
	int first[N + 10], second[N + 10];
	
	inline void solve(){
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i].v, a[i].w = 1, a[i].id = i;
			a[n + i] = a[i], a[n + i].w = 2;
		}
		sort(a + 1, a + (n << 1) + 1);
		
		for(int i = 1; i <= (n << 1); i++){
			if(a[i].w == 1)
				first[a[i].id] = i;
			else
				second[a[i].id] = i;
		}
		
		__int128 ans = pw[n];
		a[(n << 1) + 1].v = 0;
		int fnn = 0;
		static int stk[N + 10], top;
		top = 0;
		for(int i = 1; i <= (n << 1); i++)
			if(a[i].w == 1)
				stk[++top] = i;
		for(int i = 1; i <= (n << 1); i++){
			if(a[i].w != 2)
				continue;
			fnn += 2;
			int cntl = 0, cntmid = 0, cntr = 0;
			auto update = [&](const int &x, const int &type) -> void {
				if(second[x] < i)
					cntl += type;
				if(first[x] < i && second[x] > i)
					cntmid += type;
				if(first[x] > i)
					cntr += type;
			};
			int sum = fnn, lst = 0;
			for(int L = 1, l, R = top, r; L <= top; L++){
				l = stk[L];
				if(l >= i)
					break;
				if(a[l].id == a[i].id)
					continue;
				if(second[a[l].id] < i)
					sum -= 2;
				r = stk[R];
				while(r >= i + 1 && (a[r].w != 1 || a[i].v > a[l].v + a[r].v))
					update(a[r].id, 1), lst = a[r].v, r = stk[--R];
				
				int x = m + 1 - (sum + 1) - cntl;
				if(x >= 0 && x <= cntl + cntmid && a[i].v > a[l].v + lst)
					ans -= 1ll * pw[cntr] * c[cntl + cntmid][x];
				
				update(a[l].id, 1);
			}
		}
		cout << int((ans % mod + mod) % mod) << '\n';
	}
	
	int main(){
		pw[0] = 1;
		for(int i = 1; i <= N; i++)
			pw[i] = add(pw[i - 1], pw[i - 1]);
		for(int i = 0; i <= N; i++){
			c[i][0] = 1;
			for(int j = 1; j <= i; j++)
				c[i][j] = add(c[i - 1][j], c[i - 1][j - 1]);
		}
		int c, T;
		cin >> c >> T;
		while(T--)
			solve();
		return 0;
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	furina::main();
//	while(1);
	return 0;
}
/*
0 1
5 4
246265333 244638229 387883731 1627104 222404964
*/
