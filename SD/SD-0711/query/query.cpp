#include <bits/stdc++.h>
using namespace std;

const int maxn = 5e4;

int n , a[maxn + 5];
long long pre[maxn + 5] , t[4 * maxn + 5] , tg[4 * maxn + 5];

inline void pushdown(int p) {
	t[p << 1] = max(t[p << 1] , tg[p]);
	t[p << 1 | 1] = max(t[p << 1 | 1] , tg[p]);
	tg[p << 1] = max(tg[p << 1] , tg[p]);
	tg[p << 1 | 1] = max(tg[p << 1 | 1] , tg[p]);
	tg[p] = -2e18;
}

inline void modify(int p , int l , int r , int L , int R , long long k) {
	if (r < L || l > R) return ;
	if (l >= L && r <= R) {
		t[p] = max(t[p] , k);
		tg[p] = max(tg[p] , k);
		return ;
	}
	pushdown(p);
	int mid = (l + r) >> 1;
	modify(p << 1 , l , mid , L , R , k);
	modify(p << 1 | 1 , mid + 1 , r , L , R , k);
	t[p] = max(t[p << 1] , t[p << 1 | 1]);
}

long long query(int p , int l , int r , int id) {
	if (r < id || l > id) return -2e18;
	if (l == r) return t[p];
	pushdown(p);
	int mid = (l + r) >> 1;
	return max(query(p << 1 , l , mid , id) , query(p << 1 | 1 , mid + 1 , r , id));
}

int main() {
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	scanf ("%d" , &n);
	for (int i = 1; i <= n; i++)
		scanf ("%d" , &a[i]);
	for (int i = 1; i <= n; i++)
		pre[i] = pre[i - 1] + a[i];
	int q;
	scanf ("%d" , &q);
	while (q--) {
		int L , R;
		scanf ("%d%d" , &L , &R);
		for (int i = 1; i <= 4 * n; i++)
			t[i] = tg[i] = -2e18;
		for (int l = L; l <= R; l++) 
			for (int i = 1; i <= n - l + 1; i++)
				modify(1 , 1 , n , i , i + l - 1 , pre[i + l - 1] - pre[i - 1]);
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i++) 
			ans ^= ((unsigned long long) query(1 , 1 , n , i) * i);
		printf ("%llu\n" , ans);
	}
}
