#include<bits/stdc++.h>
#define lli long long
#define ull unsigned long long
#define lb(x) lower_bound(lsh , lsh + m , x) - lsh
using namespace std;

const int M = 50010;
int n , a[M] , q , L[M] , R[M] , lsh[M] , m , in[M];
lli a0[10010][2100] , ans[M] , st[2100][12] , s[M] , f[M];
lli a1[M][50];
ull res[M];

bool cha(){
	for(int i = 0; i < q; ++i) if(L[i] != R[i]) return 0;
	return 1;
}
bool chb(){
	for(int i = 0; i < q; ++i) if(R[i] > 32) return 0;
	return 1;
}
void Lsh(){
	for(int i = 0; i < q; ++i) lsh[m++] = L[i] , lsh[m++] = R[i] + 1;
	sort(lsh , lsh + m) , m = unique(lsh , lsh + m) - lsh;
	for(int i = 0; i < q; ++i) L[i] = lb(L[i]) , R[i] = lb(R[i] + 1);
}

int qu[M] , ql , qr;
void work(int x){
	for(int i = 1; i < x; ++i) f[i] = -1e18;
	for(int i = x; i <= n; ++i) f[i] = s[i] - s[i - x];
	ql = 1 , qr = 0;
	for(int i = n; i >= 1; --i){
		while(ql <= qr && f[qu[qr]] < f[i]) --qr;
		qu[++qr] = i;
		if(qu[ql] >= i + x) ++ql;
		ans[i] = f[qu[ql]];
	}
}

lli q0(int l , int r){
	int d = 31 - __builtin_clz(r - l + 1);
	return max(st[l][d] , st[r - (1 << d) + 1][d]);
}

void solve1(){
	Lsh();
	memset(a0 , 0xc0 , sizeof(a0));
	for(int i = 1; i < m; ++i){
		for(int j = lsh[i - 1]; j < lsh[i]; ++j){
			work(j);
			for(int k = 1; k <= n; ++k) a0[k][i] = max(a0[k][i] , ans[k]);
		}
	}
	for(int i = 1; i <= n; ++i){
		memset(st , 0xc0 , sizeof(st));
		for(int j = 1; j < m; ++j) st[j][0] = a0[i][j];
		for(int j = 0; j < 11; ++j)
			for(int k = 1 , u = m - (2 << j); k <= u; ++k)
				st[k][j + 1] = max(st[k][j] , st[k + (1 << j)][j]);
		for(int j = 0; j < q; ++j) res[j] ^= i * (ull)q0(L[j] + 1 , R[j]);
	}
	for(int i = 0; i < q; ++i) cout<<res[i]<<'\n';
}
void solve1_(){
	Lsh();
	memset(a1 , 0xc0 , sizeof(a1));
	for(int i = 1; i < m; ++i){
		for(int j = lsh[i - 1]; j < lsh[i]; ++j){
			work(j);
			for(int k = 1; k <= n; ++k) a1[k][i] = max(a1[k][i] , ans[k]);
		}
	}
	for(int i = 1; i <= n; ++i){
		memset(st , 0xc0 , sizeof(st));
		for(int j = 1; j < m; ++j) st[j][0] = a1[i][j];
		for(int j = 0; j < 11; ++j)
			for(int k = 1 , u = m - (2 << j); k <= u; ++k)
				st[k][j + 1] = max(st[k][j] , st[k + (1 << j)][j]);
		for(int j = 0; j < q; ++j) res[j] ^= i * (ull)q0(L[j] + 1 , R[j]);
	}
	for(int i = 0; i < q; ++i) cout<<res[i]<<'\n';
}
void solve2(){
	for(int i = 0; i < q; ++i){
		work(L[i]);
		for(int j = 1; j <= n; ++j) res[i] ^= j * ans[j];
		cout<<res[i]<<'\n';
	}
}

int main(){
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);

	cin>>n;
	for(int i = 1; i <= n; ++i) cin>>a[i] , s[i] = s[i - 1] + a[i];
	cin>>q;
	for(int i = 0; i < q; ++i) cin>>L[i]>>R[i];
	

	if(n <= 10000) solve1();
	else if(chb()) solve1_();
	else if(cha()) solve2();
	else solve1();

	return 0;
}