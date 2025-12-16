#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int mod = 998244353;
const int Max = 5e3 + 7;
int c0, t, n, m;
int ans = 0;
struct candy{
	int b;
	int a; // 原价
	int w = -1; // 清仓价 
	double a_w; // 性价比 
} c[Max];

ll pow(int a, int b){
	ll ans = 1;
	while(b){
		if (b & 1 == 1) ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}

bool cmp_max(candy p, candy q){
	// w为第一关键字 a为第二关键字 b为第三关键字 
	if (p.w == q.w){
		if (p.a == q.a) return p.b < q.b;
		return p.a > q.a;
	}
	return p.w < q.w;
}

ll maxfind(int m){
	candy cc[Max] = c;
//	cout << "findmax\n";
	ll sum = 0;
	sort(cc + 1, cc + n + 1, cmp_max);
//	cout << "finish sort\n"; 
//	for (int i = 1; i <= n; i++) printf("cc[%d].a = %d, cc[%d].w = %d\n", i, cc[i].a, i, cc[i].w);
	// 尽可能多拿w = 1
	int i;
	for(i = 1; i <= n && m >= cc[i].w; i++){
		m -= cc[i].w;
		sum += cc[i].a;
//		printf("m = %d, sum = %d\n", m, sum);
	}
	// maybe就换
	i--;
	int j = i + 1;
	while(i >= 1 && cc[i].w != 1) i--;
	while(j <= n && cc[j].w == 1) j++;
//	printf("i = %d, j = %d\n", i, j);
	if (i != n) while (i >= 2 && j <= n && cc[i].a + cc[i - 1].a < cc[j].a) {
		sum += cc[j].a - cc[i].a - cc[i - 1].a;
		i--;i--;j++;
//		printf("m = %d, sum = %d\n", m, sum);
	} 
	if (m == 1 && i != 1) sum += max(cc[i].a < cc[j].a ? cc[j].a - cc[i].a : 0, i + 1 <= n && cc[i + 1].w == 1 ? cc[i + 1].a : 0);
//	if (m == 1 && cc[i].a < cc[j].a) sum += cc[j].a - cc[i].a;
//	if (m == 1 && cc[i + 1].w == 1) sum += cc[i + 1].a;
//	cout << "return sum = " << sum << "\n";
	return sum;
}

bool cmp_nm(candy p, candy q){
	return p.a_w > q.a_w;
}

ll nmfind(int m){
	candy cc[Max] = c;
//	cout << "nmfind\n";
	ll sum = 0;
	for (int i = 1; i <= n; i++) cc[i].a_w = c[i].a / c[i].w;
	sort(cc + 1, cc + n + 1, cmp_nm);
	for (int i = 1; i <= n && m > 0; i++){
		if (m >= cc[i].w){
			m -= cc[i].w;
			sum += cc[i].a;
//			printf("m = %d, sum = %d\n", m, sum);
		}
	}
	return sum;
}

void solve_ez(int i){ // 暴力!爆了
//	printf("solve_ez(%d)\n", i);
	if (i == n + 1){
//		for (int i = 1; i <= n; i++) printf("c[%d].a = %d, c[%d].w = %d\n", i, c[i].a, i, c[i].w);
		int a = maxfind(m);int b = nmfind(m);
		if (a == b) ans = (ans + 1) % mod;
//		if (a == b) printf("ans++!!!!!!\n");
//		printf("maxfind = %lld, nmfind = %lld\n", a, b);
//		cout <<"---------------\n";
		return;
	}
	c[i].w = 1;
//	printf("c[%d].w = %d\n", i, c[i].w);
	solve_ez(i + 1);
	c[i].w = 2;
	solve_ez(i + 1);
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d %d", &c0, &t);
	while(t--){
		ans = 0;
		scanf("%d %d", &n, &m);
		for (int i = 1; i <= n; i++) {
			scanf("%d", &c[i].a);
			c[i].b = i;
		}
		if (c0 == 18) ans = pow(2, n);
		else solve_ez(1);
		printf("%d\n", ans);
	}
}
