#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3 + 10;
const int mod = 998244353;
int c, T;
int n, m, w[N], ans;
struct node{
	int w, v, id;
}a[N];
bool cmp(node a, node b){
	if(a.v * b.w == b.v * a.w){
		if(a.v == b.v) return a.id < b.id;
		return a.v > b.v;
	}
	return a.v * b.w > b.v * a.w;
}
void solve(){
	scanf("%lld %lld", &n, &m);
	ans = 0;
	for(int i = 1; i <= n; i++) scanf("%lld", &w[i]);
	sort(w + 1, w + 1 + n);
	for(int msk = 0; msk < (1 << n); msk++){
		for(int j = 0; j < n; j++) a[j + 1] = {((1 << j) & msk) ? 2 : 1, w[j + 1], j + 1};
		sort(a + 1, a + 1 + n, cmp);
		int flag = 1;
		int pre = 0, bh = -1;
		for(int j = 1; j <= n; j++){
			if(pre == m - 1){
				bh = j;
				break;
			} 
			pre += a[j].w;
		}
		if(bh != -1){	
			int lst1 = 1e9, lst2 = 0;
			for(int j = 1; j < bh; j++){
				if(a[j].w == 1){
					lst1 = a[j].v;
				}
			}
			for(int j = bh + 1; j <= n; j++){
				if(a[j].w == 1){
					lst2 = a[j].v;
					break;
				}
			}
			if(lst1 + lst2 < a[bh].v) flag = 0;		
		} 
		ans += flag;
	}
	cout << ans << endl;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%lld %lld", &c, &T);
	while(T--) 	solve(); 
}

