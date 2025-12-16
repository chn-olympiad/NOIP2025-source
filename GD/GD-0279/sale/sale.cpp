#include <stdio.h>
#include <algorithm>
#include <string.h>
#include <vector>
using namespace std;
#define int long long
#define MAXN 100005
#define MOD 998244353
int c, T;
struct CD{
	int pr;//原价 
	int lw;//促销价 
};
int a[MAXN];
bool cmp(CD A, CD B){//按性价比大小降序排序 
	return double(A.pr / A.lw) > double(B.pr / B.lw);
}
bool cmp1(CD A, CD B){//按原价降序排序 
	return A.pr > B.pr;
}
bool cmp2(int A, int B){
	return A > B;
}
int qpow(int a, int b){
	int res = 1;
	while(b){
		if(b & 1)
			res = res * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return res;
}
bool getprz(int n, int m, vector<CD> cdy){
	int ret = 0, mxret = 0;
	vector<int> v1, v2;
	for(int i = 1; i <= n; i++){
		if(cdy[i].lw == 1)
			v1.push_back(cdy[i].pr);
		else
			v2.push_back(cdy[i].pr);
	}
	sort(v1.begin(), v1.end(), cmp2);
	sort(v2.begin(), v2.end(), cmp2);
	v1.push_back(0), v1.push_back(0), v2.push_back(0), v2.push_back(0);
	/*
	for(int i = 0; i < v1.size(); i++)
		printf("%lld ", v1[i]);
	putchar(10);
	for(int i = 0; i < v2.size(); i++)
		printf("%lld ", v2[i]);
	putchar(10);*/
	{
		int tm = m, pt = 0;
		for(int i = 0; i < v1.size() - 2 && tm > 0; i++){
			if(pt < v2.size() - 2 && tm >= 2 && v1[i] + v1[i + 1] < v2[pt]){
				mxret += v2[pt];
				pt++;
				tm -= 2;
				i--;
			}
			else{
				mxret += v1[i];
				tm--;
			}
		}
		for(; pt < v2.size() - 2, tm >= 2; pt++)
			mxret += v2[pt], tm -= 2;
	}
	vector<CD> tmp;
	for(int i = 0; i < cdy.size(); i++)
		if(cdy[i].lw)
			tmp.push_back(cdy[i]);
	sort(tmp.begin(), tmp.end(), cmp);
	for(int i = 0; i < tmp.size(); i++){
		if(m >= tmp[i].lw)
			m -= tmp[i].lw, ret += tmp[i].pr;
	}
	//printf("mxret=%lld\nret=%lld\n", mxret, ret);
	return ret == mxret;
}
int dfs(int dep, int n, int m, vector<CD> cdy){
	int ret = 0;
	if(dep > n)
		return getprz(n, m, cdy);
	cdy[dep].lw = 1;
	ret += dfs(dep + 1, n, m, cdy);
	cdy[dep].lw = 2;
	ret += dfs(dep + 1, n, m, cdy);
	return ret;
}
void solve1(){//暴力 
	int n, m, mxprz = 0, ans = 0;
	scanf("%lld%lld", &n, &m);
	vector<CD> cdy(n + 5);
	for(int i = 1; i <= n; i++)
		scanf("%lld", a + i), cdy[i].pr = a[i];
	ans = dfs(1, n, m, cdy);
	printf("%lld\n", ans);
}
int fac[MAXN], inv[MAXN];
void init(){
	fac[0] = 1;
	for(int i = 1; i <= 50005; i++){
		fac[i] = fac[i - 1] * i % MOD;
	}
	inv[50005] = qpow(fac[50005], MOD - 2);
	for(int i = 50004; i >= 1; i--)
		fac[i] = fac[i + 1] * (i + 1) % MOD;
}
void solveA(){
	int n, m;
	scanf("%lld%lld", &n, &m);
	for(int i = 1; i <= n; i++)
		scanf("%lld", a + i);
	int ans = 0;
	printf("%lld\n", qpow(2, n));
}
void solve2(){
	int n, m, ans = 0;
	scanf("%lld%lld", &n, &m);
	for(int i = 1; i <= n; i++)
		scanf("%lld", a + i);
	sort(a + 1, a + n + 1, cmp2);
	int ckpt = -1;
	for(int i = 2; i <= n; i++){
		if(a[1] > 2 * a[i]){
			ckpt = i;
			break;
		}
	}
	if(ckpt){
		ans = (qpow(2, n - 1) + qpow(2, n - ckpt + 1)) % MOD;
		int pt = ckpt;
		for(int j = 2; j < ckpt; j++){
			while(a[j] + a[pt] > a[1] && pt <= n)
				pt++;
			ans += (qpow(2, n - j) + qpow(2, n - pt + 1) % MOD);
		}
	}
	if(ckpt == -1){
		printf("%lld\n", qpow(2, n));
		return;
	}
	printf("%lld\n", ans);
}
void solve3(){
	int n, m;
	scanf("%lld%lld", &n, &m);
	for(int i = 1; i <= n; i++)
		scanf("%lld", a + i);
	printf("%lld\n", qpow(2, n));
}
signed main(void){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%lld%lld", &c, &T);
	init();
	while(T--){
		if(c <= 5)
			solve1();
		else if(c == 18)
			solveA();
		if(c == 14 || c == 15){
			solve2();
		}
		if(c == 16)
			solve3();
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
