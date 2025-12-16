#include<bits/stdc++.h>
#define int long long 
const int N = 5000 + 10;
const int P = 998244353;
using namespace std;
struct node {
	int v,rk,p;
	double c;
};
node a[N];
int n, m;
int C[5050][5050];
bool cmp (node a,node b) {
	if (a.c != b.c) return a.c > b.c;
	else if (a.v != b.v) return a.v > b.v;
	else return a.rk < b.rk;
}
bool cmp1 (node a,node b) {
	return a.v < b.v;
}
bool cmp2 (node a,node b) {
	return a.rk < b.rk;
}
void pre () {
	for (int i = 1; i <= 1000; ++i)
		for (int j = 0; j <= i; ++j)
			if (j == 0) C[i][j] = 1;
			else if (j == i) C[i][j] = 1;
			else C[i][j] = (C[i-1][j] + C[i-1][j-1])%P;
}
signed main() {
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
//	pre();
	int c, T; cin >> c >> T;
	if (c == 16) {
		while (T--) {
			int ans = 1;
			cin >> n >> m;
			for (int i = 1; i <= n; ++i) ans = ans * 2 % P;
			for (int i = 1; i <= n; ++i)
				cin >> a[i].v, a[i].rk = i, a[i].c = a[i].v/2.0;
			sort (a+1, a+1+n, cmp);
			int last = a[n].v;
			if (a[n].v > a[1].v + a[2].v) ans = (ans - 1) % P;
			cout << ans << '\n';
		}
	}
	else if (c == 17) {
		while (T--) {
			int ans = 1;
			cin >> n >> m;
			for (int i = 1; i <= n; ++i) ans = ans * 2 % P;
			for (int i = 1; i <= n; ++i)
				cin >> a[i].v, a[i].rk = i, a[i].c = a[i].v/2.0;
			sort (a+1, a+1+n, cmp);
			int last = a[n].v;
			if (last > a[n-1].c && a[n].v < a[n-1].v) ans = (ans - 1) % P;
			cout << ans << '\n';
		}		
	}
	else if (c == 7 || c== 8 || c == 9 || c == 14 || c == 15) {
		while (T--) {
			int ans = 1;
			cin >> n >> m;
			for (int i = 1; i <= n; ++i) ans = ans * 2 % P;
			for (int i = 1; i <= n; ++i)
				cin >> a[i].v, a[i].rk = i, a[i].c = a[i].v/2.0;
			sort (a+1, a+1+n, cmp);
			int last = a[n].v;
			if (a[n].v > a[1].v + a[2].v) ans = (ans - 1) % P;
			cout << ans << '\n';
		}		
	}else {
		while (T--) {
			int ans = 0;
			cin >> n >> m;
			for (int i = 1; i <= n; ++i)
				cin >> a[i].v, a[i].rk = i;
			vector<bool> vs(n+2,false);
			for (int k1 = 1; k1 <= 2; k1++) {
				a[1].c = 1.0*a[1].v/k1,a[1].p=k1;
				for (int k2 = 1; k2 <= 2; k2++) {
					a[2].c = 1.0*a[2].v/k2,a[2].p=k2;
					for (int k3 = 1; k3 <= 2; k3++) {
						a[3].c = 1.0*a[3].v/k3,a[3].p=k3;
						for (int k4 = 1; k4 <= 2; k4++) {
							a[4].c = 1.0*a[4].v/k4,a[4].p=k4;
							for (int k5 = 1; k5 <= 2; k5++) {
								a[5].c = 1.0*a[5].v/k5,a[5].p=k5;
								
								sort(a+1,a+1+n,cmp);
								int now = m;
								for (int i = 1; i <= n; ++i) 
									if (now >= a[i].p) vs[i] = true,now -= a[i].p;
								
								bool ok = false;
								sort(a+1,a+1+n,cmp1);
								
								for (int i = n; i >= 1; --i) {
									if(!vs[i] && a[i].p == 2) {
										int temp = 0;
										for (int j = 1,x = 0; j <= n; ++j) {
											if (vs[j] && a[j].p == 1) {
												x++;temp += a[j].v;
											}
											if (x == 2) break;
										}
										if (temp < a[i].v) ok = true;	
									}
								}
								if (!ok) ans++;
								sort(a+1,a+1+n,cmp2);
							}							
						}						
					}					
				}				
			}
			cout << ans << '\n';
		}
	}
	return 0;
}
