#include <stdio.h>
#include <vector>
#include <string.h>
#include <algorithm>

using namespace std;

const long long MODDER = 998244353;

const int MAXN = 50005;

typedef struct {
	int original;
	int after;
	int xjb1;
	int xjb2;
} Item;


int c, t;
vector<Item> lst;

//void process_examples() {
//	int a1, a2;
//	scanf("%d %d", &a1, &a2);
//	
//}

long long fastpow(long long a, long long b, long long p) {
	int res = 1;
	b %= p;
	while (b > 0) {
		if (b & 1) {
			res = (res * a) % p;
		}
		a = (a * a) % p;
		b >>= 1;
	}
	return res;
}

//bool cmp(const Item &a, const Item &b){
//	return a.original > b.original;
//}

int main() {
	freopen("sale.in", "r", stdin);
	//freopen("sale.out", "w", stdout);
	
	scanf("%d%d", &c, &t);
//	if (c == 0) {
//		process_examples();
//	}
	while (t--) {
		int n, m;
		scanf("%d%d", &n, &m);
		//printf("n:%d\n", n);
		lst.clear();
		lst.resize(n+1);
		for (int i = 1; i <= n; i++) {
			scanf("%d", &lst[i].original);
			lst[i].xjb1 = lst[i].original;
			lst[i].xjb2 = lst[i].original / 2;
		}
		long long solutions = fastpow(2, n, MODDER) % MODDER;
		printf("%lld\n", solutions);
		
	}
	
	return 0;
}
