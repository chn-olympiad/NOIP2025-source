#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int MAXN = 5e3 + 4;
const int P = 998244353;
int n,m,g[MAXN];
typedef struct Node{
	int pos,pri,w,rank;
}Node;
Node a[MAXN],b[MAXN];
bool cmp(Node c1,Node c2){
	return c1.pri > c2.pri; 
}
bool cmp2(Node c1,Node c2){
	if(c1.pri * c2.w == c2.pri * c1.w){
		if(c1.pri == c2.pri){
			return c1.pos < c2.pos;
		} 
		return c1.pri > c2.pri;
	}
	return c1.pri * c2.w > c2.pri * c1.w;
}
bool cmp3(Node c1,Node c2){
	return c1.rank < c2.rank;
}
ll ksm(int xa,int xb){
	ll ans = 1;
	while(xb){
		if(xb & 1){
			ans = (ans * xa) % P;
		}
		xa = (xa * xa) % P;
		xb >>= 1;
	}
	return ans;
}
void solve(){
	cin >> n >> m;
	for(int i = 1; i <= MAXN; i++){
		a[i].pos = a[i].pri = a[i].w = 0;
		b[i] = a[i];
	}
	for(int i = 1; i <= n; i++){
		cin >> a[i].pri;
		a[i].pos = i;
		b[i] = a[i];
	}
	int flag = 0;
	sort(a + 1,a + 1 + n,cmp);
	if(a[1].pri == a[n].pri){
		flag = 1;
	}
	ll ans = 0;
	if(flag){
		cout << ksm(2,n) << "\n";
	}
	ll ttp = 0;
	if(n <= 5){
		for(int i = 0; i < (1 << n); i++){
			for(int j = 1; j <= n; j++){
				g[j] = j;
			}
			for(int j = 1; j <= n; j++){
				a[j] = b[j];
			}
			int m2 = m;
			for(int j = 1; j <= n; j++){
				if(i & (1 << (j - 1))){
					a[j].w = 2;
				}
				else{
					a[j].w = 1;
				}
			}
			sort(a + 1,a + 1 + n,cmp2);
			ll fm = 0,fm2 = 0;
			for(int j = 1; j <= n; j++){
				if(m2 >= a[j].w){
					fm += a[j].pri;
					m2 -= a[j].w;
				}
			}
			do{
				ll res = 0;
				m2 = m;
				for(int j = 1; j <= n; j++){
					if(m2 >= a[g[j]].w){
						res += a[g[j]].pri;
						m2 -= a[g[j]].w;
					}
				}
				fm2 = max(fm2,res);
			}while(next_permutation(g + 1,g + 1 + n));
			if(fm == fm2){
				ans = (ans + 1) % P;
			}
		//	cout << "A: " << fm << " " << ttp << endl;
		}
		cout << ans << "\n";
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}
