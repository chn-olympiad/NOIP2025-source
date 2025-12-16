#include<bits/stdc++.h>
using namespace std;
#define int long long
int n, q, s[50005];
struct mydeq{
	int d[50005] = {}, head = 1, tail = 0;
	inline int& operator[](int x){
		return d[x];
	}
} dq;
int t[1048576], tag[1048576];
unsigned int ans[50005];
const int inf = 0x8080808080808080ll;
#define ls(id) ((id) << 1)
#define rs(id) (((id) << 1) | 1)
inline void pushdown(int id){
	t[ls(id)] = max(t[ls(id)], tag[id]);
	tag[ls(id)] = max(tag[ls(id)], tag[id]);
	t[rs(id)] = max(t[rs(id)], tag[id]);
	tag[rs(id)] = max(tag[rs(id)], tag[id]);
	tag[id] = inf;
}
void change(int id, int l, int r, int ql, int qr, int k){
	if(l > r || ql > r || qr < l) return;
	pushdown(id); t[id] = max(t[id], k);
	if(ql <= l && qr >= r){
		tag[id] = k; return;
	}
	int mid = (l + r) / 2;
	change(ls(id), l, mid, ql, qr, k);
	change(rs(id), mid + 1, r, ql, qr, k);
}
void query(int id, int l, int r){
	if(l > r) return;
	pushdown(id);
	if(l == r){
		ans[l] = t[id];
		return;
	}
	int mid = (l + r) / 2;
	query(ls(id), l, mid);
	query(rs(id), mid + 1, r);
}
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
	for(int i = 1; i <= n; i++) scanf("%lld", &s[i]), s[i] += s[i - 1];
	scanf("%lld", &q);
	while(q--){
		int l, r; scanf("%lld%lld", &l, &r);
		memset(ans, 0x80, sizeof ans); memset(t, 0x80, sizeof t); memset(tag, 0x80, sizeof tag);
		for(int i = 1; i + l - 1 <= n; i++) for(int j = min(n, i + r - 1), mx = inf; j >= i + l - 1; j--)
			if(s[j] > mx) change(1, 1, n, i, j, s[j] - s[i - 1]), mx = s[j];
		query(1, 1, n); unsigned int res = 0;
		for(unsigned int i = 1; i <= n; i++) res ^= i * ans[i];
		printf("%llu\n", res);
	}
    return 0;
}

