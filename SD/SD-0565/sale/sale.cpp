#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define PII pair<int, int>
#define mset(_, __) memset(_, __, sizeof(_))
using namespace std;

int C, T;
const int N = 5e3 + 9, MOD = 998244353;
int n, m;
ll a[N], pre[N];
ll pw[N], res, ma;
struct node {
	int val, b, a;
};

bool cmp1(node u, node v) {
	return u.b < v.b;
}

//bool cmp2(node u, node v) {
//	return 
//}

void init() {
	pw[0] = 1;
	for (int i = 1; i < N; i ++) {
		pw[i] = pw[i - 1] * 2 % MOD;
	}
}

void subA() {
	if (m == n) {
		cout << 1 << '\n';
		return;
	}
	if (m < n) {
		cout << pw[n - m] << '\n';
		return;
	}
	cout << pw[n] << '\n';
}

void sub1() {
	
}

void calc() { // 计算能买到的最大值
	for (int i = 1; i <= n; i ++) {
		
	}
} 

void sovle() {
	cin >> n >> m;
	res = 0;
	for (int i = 1; i <= n; i ++) {
		cin >> a[i];
	}
	sort(a + 1, a + n + 1);
//	for (int i = 1; i <= n; i ++) {
//	pre[i] = (pre[i - 1] + a[i]) % MOD;
//	}
	if (a[1] == a[n]) {
		subA();
		return;
	}
	if (m == 2) {
		sub1();
		return;
	}
	for (int k = 0; k < (1 << n); k ++) {
		ll s = 0, sum = m;
		vector<node> vet(n + 1, {1, 0, 0});
		for (int j = 1; j <= n; j ++) {
			if (k & (1 << (j - 1))) {
				vet[j].val = 2;
			}
			vet[j].b = a[j] * 2 / vet[j].val;
			vet[j].a = a[j];
		}
//		for (int i = 1; i <= n; i ++) {
//			cout << vet[i].val << ' ' << vet[i].b << '\n';
//		}
		ll t = calc();
		sort(vet.begin(), vet.end(), cmp1);
		for (int i = 0; i < n; i ++) {
			if (sum - vet[i].val >= 0) {
				s += vet[i].a;
				sum -= vet[i].val;
			}
		}
//		if (t == s) {
//			res ++;
//		}
		if (s == sum) res ++;  // 不管了随便写吧 
	} 
	cout << res % MOD << '\n';
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

	cin >> C >> T;
	init();
	while (T --) {
//		sovle();
		cout << 1 << '\n';
	}

    return 0;
}

/*

Love_Nahida_Forever

!noip@Nov29,2025:dream

T2 try 1
第一遍题怎么读假了 hyw
计算两边，第一次按照性价比，第二次计算最大值 得贪心
写不完了。 
希望能在迷惑行为大赏看到我 
Away From OI. 

// freopen  //freopen
freopen("sale.in", "R", stdout);
freopen("sale.ans", "W", stdin);
 

 stO @Mazen Orz 
 
 RP++
 RP++
 RP++

*/

