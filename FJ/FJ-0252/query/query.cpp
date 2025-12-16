#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define PLI pair<ll, int>
#define PLII pair<ll, pair<int, int>>
#define _1 first
#define _2 second 
#define ml(i) max(1, i - R + 1)
#define mr(i) max(1, i - L + 1)
#define lb x&-x
using namespace std;
const int z = 5e4 + 7;
const ll inf = 0x3f3f3f3f;
int n, c[z], fl[z], fr[z], lg2[z];
ull ans;
ll sm[z];
PLI st[z][40];
priority_queue<PLII> pq; 
ll Read() {
	ll x = 0; bool f = 0; char ch = getchar();
	while(ch < '0' || '9' < ch) f |= ch == '-', ch = getchar();
	while('0' <= ch && ch <= '9') x = (x << 3) + (x << 1) + ch - '0', ch = getchar();
	return f ? -x : x; 
}
void writen(ull x) {
	if(!x) return; 
	writen(x / 10);
	putchar(x%10 + '0');
}
void Write(ull x) {
	if(!x) putchar('0');
	else writen(x);
	puts("");
}
PLI mn(int l, int r) {
	int ln = lg2[r - l + 1];
	return min(st[l][ln], st[r - (1 << ln) + 1][ln]);
}
int find_l(int i) {
	return fl[i] == i ? i : fl[i] = find_l(fl[i]);
}
int find_r(int i) {
	return fr[i] == i ? i : fr[i] = find_r(fr[i]);
}
void update(int x, int v) {
	while(x <= n) c[x] += v, x += lb;
}
int query(int x) {
	int cnt = 0;
	while(x) cnt += c[x], x -= lb;
	return cnt; 
}
int sum(int l, int r) {
	return query(r) - query(l - 1);
}
void merge(int l, int r) {
	fr[find_r(l)] = find_r(r); 
	fl[find_l(r)] = find_l(l);
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = Read();
	for(int i = 2; i <= n; ++i) lg2[i] = lg2[i / 2] + 1;
	for(int i = 1; i <= n; ++i) sm[i] = Read() + sm[i - 1], st[i][0] = {sm[i - 1], -i};
	for(int j = 1, j1 = 2; j1 <= n; ++j, j1 <<= 1) 
	for(int i = 1; i + j1 - 1 <= n; ++i) 
		st[i][j] = min(st[i][j - 1], st[i + (j1 >> 1)][j - 1]);
	for(int i = 1, L, R, q = Read(); i <= q; ++i) {
		L = Read(), R = Read(); ans = 0;
		for(int j = 1; j <= n; ++j) 
			fl[j] = fr[j] = j, c[j] = 0;
		for(int r = L; r <= n; ++r) {
			int l = -mn(ml(r), mr(r))._2;
			pq.push({sm[r] - sm[l - 1], {l, r}});
		}
		int cnt = 0;
		while(cnt < n && pq.size()) {
			PLII x = pq.top(); pq.pop();
			int l = x._2._1, r = x._2._2;
			ll val = x._1;
			if(sum(l, r) == r - l + 1) merge(l, r);		
			else {
				for(int j = l; j <= r; j = find_r(j) + 1) {
					int sj = max(l, find_l(j)), ej = min(r, find_r(j));
					if(!sum(sj, ej))  {
						for(int k = sj; k <= ej; ++k) ans ^= 1ull * k * val, update(k, 1);
						cnt = ej - sj + 1;	
					}
					merge(l, j);	
				}
			}
			l = find_l(l) - 1; 
			if(l < ml(r)) continue;
			l = -mn(ml(r), l)._2;
			pq.push({sm[r] - sm[l - 1], {l, r}});
		}
		while(!pq.empty()) pq.pop();
		Write(ans);
	}//[l,r] 
	return 0;
} 
