#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s = 0, f = 1;
	signed c = getchar();
	for(; !isdigit(c); c = getchar()) if(c == '-') f = -f;
	for(; isdigit(c); c = getchar()) s = (s << 3) + (s << 1) + (c ^ 48);
	return s * f;
}
void write(unsigned long long x){
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x / 10);
	putchar('0' + x % 10);
	return;
}
const int N = 5e4 + 10,
		inf = 1e18;
int n, m, B, a[N], sum[N], res[N], ans[N];
int tr[N << 2], tag[N << 2];
bool b[N << 2];
struct Que{
	int l, r, id;
	Que(int l = 0, int r = 0, int id = 0) : l(l), r(r), id(id) {}
};
vector<Que> q[N];
struct Opt{
	int l, r, k;
	Opt(int l = 0, int r = 0, int k = 0) : l(l), r(r), k(k) {}
	bool operator < (const Opt &oth) const{
		return this -> k < oth.k;
	}
};
vector<Opt> o;
void put_tag(int p, int k){
	tr[p] = k;
	b[p] = 1, tag[p] = k;
	return;
}
void push_down(int p){
	if(b[p]){
		put_tag(p << 1, tag[p]);
		put_tag(p << 1 | 1, tag[p]);
		b[p] = 0;
	}
	return;
}
void build(int p, int l, int r){
	if(l == r){
		tr[p] = -inf;
		b[p] = 0;
		return;
	}
	int mid = l + r >> 1;
	build(p << 1, l, mid);
	build(p << 1 | 1, mid + 1, r);
	return;
}
void update(int p, int l, int r, int x, int y, int k){
	if(y < l || r < x) return;
	if(x <= l && r <= y){
		put_tag(p, k);
		return;
	}
	int mid = l + r >> 1;
	push_down(p);
	update(p << 1, l, mid, x, y, k);
	update(p << 1 | 1, mid + 1, r, x, y, k);
	return;
}
void traverse(int p, int l, int r){
	if(l == r){
		res[l] = max(res[l], tr[p]);
		return;
	}
	int mid = l + r >> 1;
	push_down(p);
	traverse(p << 1, l, mid);
	traverse(p << 1 | 1, mid + 1, r);
	return;
}
void ins(int len){
	build(1, 1, n);
	o.clear();
	for(int l = 1, r = len; r <= n; ++ l){
		r = l + len - 1;
		o.emplace_back(l, r, sum[r] - sum[l - 1]);
//		for(int i = l; i <= r; ++ i)
//			res[i] = max(res[i], sum[r] - sum[l - 1]);
	}
	sort(o.begin(), o.end());
	for(Opt tmp : o) update(1, 1, n, tmp.l, tmp.r, tmp.k);
	traverse(1, 1, n);
	return;
}
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	B = m / sqrt(n) + 1;
	for(int i = 1; i <= n; ++ i)
		a[i] = read(), sum[i] = sum[i - 1] + a[i];
	m = read();
	for(int i = 1, l, r; i <= m; ++ i){
		l = read(), r = read();
		for(int j = 1; j <= n; ++ j) res[j] = -inf;
		for(int j = l; j <= r; ++ j) ins(j);
//		for(int j = 1; j <= n; ++ j) cout << (unsigned long long)res[j] * j << " ";
//		cout << "\n";
		unsigned long long ans = 0, tmp;
		for(int j = 1; j <= n; ++ j){
			tmp = res[j] * j;
			ans ^= tmp;
		}
		write(ans);
		puts("");
	}
	return 0;
}

