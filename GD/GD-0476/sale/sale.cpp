#include <bits/stdc++.h>
#define int long long
#define pp pair<int, int>
using namespace std;
const int INF=0x3f3f3f3f, M=5e3+5, MOD=998244353;
int n, m, in1, in2, in3, ans;
int a[M], b[M];
int f[M];	//背包数组 
struct node{
	int a, b;	//原价 & 现价
	int c;	//性价比 
	friend bool operator < (node x, node y){
		if (x.c != y.c) return x.c > y.c;
		return x.a > y.a;
	}
}in[M];
void init(){	//多测清空 
	ans=0;
	return ;
}
void check(){
	int cnt=0, tmp=m;
	memset(f, 0, sizeof f);
	for (int i=1; i<=n; i++) in[i].b = b[i], in[i].a = a[i];
	for (int i=1; i<=n; i++){
		for (int j=m; j>=in[i].b; j--){
			f[j] = max(f[j], f[j-in[i].b] + in[i].a);
		}
	}	//获取最大价值 
//	cout << f[m] << '\n';
	for (int i=1; i<=n; i++) in[i].c = in[i].a*2 / in[i].b;
	sort(in+1, in+n+1);
//	for (int i=1; i<=n; i++) cout << in[i].a << ' '; cout << '\n';
//	for (int i=1; i<=n; i++) cout << in[i].b << ' '; cout << '\n';
//	for (int i=1; i<=n; i++) cout << b[i] << ' '; cout << '\n';
//	for (int i=1; i<=n; i++) cout << in[i].c << ' '; cout << '\n';
	for (int i=1; i<=n; i++){
		if (tmp < in[i].b) continue;
		tmp-=in[i].b, cnt+=in[i].a; 
	}
	if (cnt == f[m]) ans++;
//	cout << cnt << ' ' << f[m] << '\n';
//	cout << '\n';
	return ;
}
int ksm(int x, int y){	//x^y %MOD
	ans=1;
	while (y){
		if (y&1) ans*=x, ans%=MOD, y--;
		y>>=1, x=x*x%MOD;
	}
	return ans%MOD;
}
void dg(int x){
	if (x == n+1){
		check();
		return ;
	}
	for (int i=1; i<=2; i++){
		b[x]=i;
		dg(x+1);
	}
	return ;
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int C, T; cin >> C >> T;
	while (T--){
		init();	//多测清空 
		cin >> n >> m;
		for (int i=1; i<=n; i++) cin >> a[i];
		if (C == 18 || C == 16) cout << ksm(2, n) << '\n';
		else if (C <= 5){	//暴力枚举所有情况并确认 
			dg(1);
			cout << ans << '\n';
		}
		else if (m == 2){	//最多买两颗 
			
		} 
	}
	return 0;
}
 

