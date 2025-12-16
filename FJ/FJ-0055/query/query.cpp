#include<bits/stdc++.h>
#define LL long long
#define ULL unsigned long long
using namespace std;
inline int read(){
	int x = 0, ff = 1;
	char c = getchar();
	while(!isdigit(c) && c != '-') c = getchar();
	if(c == '-') c = getchar(), ff = -1;
	while(isdigit(c)) x = x * 10 + c - '0', c = getchar();
	return x * ff;
}
const int N = 5.1e4; 
const LL inf = 1e12;
int n;
LL a[N], sum[N];
struct Segtree{
	#define lson (p << 1)
	#define rson (p << 1 | 1)
	LL maxn[N << 2], laz[N << 2];
	void push_up(int p){
		maxn[p] = max(maxn[lson], maxn[rson]);
	}
	void calc(int p, LL y){
		maxn[p] += y;
		laz[p] += y;
	}
	void push_down(int p){
		if(laz[p]){
			calc(lson, laz[p]);
			calc(rson, laz[p]);
			laz[p] = 0;
		}
	}
	void build(int p, int l, int r){
		laz[p] = 0;
		if(l == r){
			maxn[p] = sum[r];
			return ;
		}
		int mid = (l + r) >> 1;
		build(lson, l, mid);
		build(rson, mid + 1, r);
		push_up(p);
	}
	void add(int p, int l, int r, int x, int y, LL z){
//		cerr << x << ' ' << y << ' ' << z << endl;
		if(x > y) return ;
		if(x <= l && r <= y){
			calc(p, z);
			return ; 
		}
		push_down(p);
		int mid = (l + r) >> 1;
		if(x <= mid) add(lson, l, mid, x, y, z);
		if(mid < y) add(rson, mid + 1, r, x, y, z);
		push_up(p);
	}
	LL ask(int p, int l, int r, int x, int y){
		if(x <= l && r <= y)
			return maxn[p];
		push_down(p);
		int mid = (l + r) >> 1;
		LL res = -inf;
		if(x <= mid) res = max(res, ask(lson, l, mid, x, y));
		if(mid < y) res = max(res, ask(rson, mid + 1, r, x, y));
		return res;
	}
	void print(int p, int l, int r){
		if(l == r){
			cout << maxn[p] << ' ';
			return ;
		}
		push_down(p);
		int mid = (l + r) >> 1;
		print(lson, l, mid);
		print(rson, mid + 1, r);
	}
}T; 
int st[N], L[N], R[N];
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for(int i = 1; i <= n; ++i){
		a[i] = read();
		sum[i] = sum[i - 1] + a[i];
	}
	int m = read();
//	cerr << m << endl;
	while(m --){
		int l = read(), r = read(), top = 0;
		T.build(1, 1, n);
		ULL ans = 0;
		for(int i = 1; i <= n; ++i){
			L[i - 1] = R[i - 1] = min(i + r, n + 1);
			while(top && sum[st[top]] > sum[i - 1]){
				T.add(1, 1, n, max(L[st[top]], i + l), R[st[top]], sum[st[top]]);
				L[i - 1] = min(L[i - 1], L[st[top]]);
				--top;
			}
			L[i - 1] = max(L[i - 1], i + l);
			T.add(1, 1, n, L[i - 1], min(R[i - 1], n), -sum[i - 1]);
			st[++top] = i - 1;
//			cerr << T.ask(1, 1, n, max(i, l), i + r - 1) << ' ' << L[i - 1] << ' ' << R[i - 1] << endl;
//			T.print(1, 1, n);
//			puts("");
			ans ^= (i * 1ull * T.ask(1, 1, n, max(i, l), min(i + r - 1, n)));
		}
		cout << ans << '\n';
	}
}
