#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005,mod = 998244353;
int C,T,n,m,c[N][N],l[N],a[N];
struct node{
	int val,w;
} b[N];
bool cmp(node f1,node f2){
	if(f1.val * f2.w == f2.val * f1.w) return f1.val > f2.val;
	return f1.val * f2.w > f2.val * f1.w;
}
int qp(int x,int k){
	int res = 1,base = x;
	while(k){
		if(k & 1) res = res * base % mod;
		base = base * base % mod;
		k >>= 1;
	}
	return res;
}
void subtask1(){
	cout << qp(2,n) << '\n';
}
void subtask2(){
	int ans = qp(2,n);
	for(int i = 0; i < (1 << n); i++){
		for(int j = 1; j <= n; j++){
			int now = ((i >> j - 1) & 1) + 1;
			b[j].val = a[j];
			b[j].w = now;
		}
		sort(b + 1,b + n + 1,cmp);
		int res = m,la1id = 0,fin = 0;
		for(int j = 1; j <= n; j++){
			if(res >= b[j].w){
				fin = j;
				res -= b[j].w;
				if(b[j].w == 1) la1id = j;
			}
		}
		if(res == 1){
			for(int j = fin + 1; j <= n; j++){
				if(la1id && b[j].val > b[la1id].val){
					--ans;
					break;
				}
			}
		}
	}
	cout << ans << '\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> C >> T;
	c[0][0] = 1;
	for(int i = 1; i <= 5000; i++){
		c[i][0] = 1;
		for(int j = 1; j <= 5000; j++){
			c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % mod;
		}
	} 
	while(T--){
		cin >> n >> m;
		bool flag = 1;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			if(i > 1 && a[i] != a[i - 1]) flag = 0;
		}
		if(flag) subtask1();
		else if(n <= 10) subtask2();
	}
	return 0;
}
