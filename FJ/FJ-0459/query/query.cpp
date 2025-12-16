#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 5;
int128 mod;
inline int128 fastpow(long long a,int b){
	if (!b) return 1;
	else{
		int128 num = fastpow(a,b >> 1);
		if (b & 1) return num * num * a;
		else return num * num;
	}
}
struct node{
	int l,r,lf,rf;
	int128 w;
}nodes[N << 2];
int n,q,a[N],top,root,l,r;
int128 res,sum[N];
inline int copy(int u){
	nodes[++top] = nodes[u];
	return top;
}
inline int newnode(int l,int r){
	nodes[++top] = {l,r,0,0,0};
	return top;
}
inline void build(int &u,int l,int r){
	u = newnode(l,r);
	if (l == r) return;
	int mid = (l + r) >> 1;
	build(nodes[u].lf,l,mid);
	build(nodes[u].rf,mid + 1,r);
}
inline void rebuild(int u){
	nodes[u].w = 0;
	if (nodes[u].l == nodes[u].r) return;
	rebuild(nodes[u].lf);
	rebuild(nodes[u].rf);
}
inline void upd(int u,int l,int r,int128 w){
	if (l <= nodes[u].l && nodes[u].r <= r){
		nodes[u].w = max(nodes[u].w,w);
		return;
	}
	nodes[nodes[u].lf].w = max(nodes[nodes[u].lf].w,nodes[u].w);
	nodes[nodes[u].rf].w = max(nodes[nodes[u].rf].w,nodes[u].w);
	int mid = (nodes[u].l + nodes[u].r) >> 1;
	if (l <= mid) upd(nodes[u].lf,l,r,w);
	if (r > mid) upd(nodes[u].rf,l,r,w);
}
inline int128 query(int u,int pos){
	if (nodes[u].l == pos && nodes[u].r == pos) return nodes[u].w;
	nodes[nodes[u].lf].w = max(nodes[nodes[u].lf].w,nodes[u].w);
	nodes[nodes[u].rf].w = max(nodes[nodes[u].rf].w,nodes[u].w);
	int mid = (nodes[u].l + nodes[u].r) >> 1;
	if (pos <= mid) return query(nodes[u].lf,pos);
	else return query(nodes[u].rf,pos);
}
inline void write(int128 x){
	if (x > 9) write(x / 10);
	putchar(x % 10 + 48);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	build(root,1,n);
	for (int i = 1;i <= n;++i){
		cin >> sum[i];
		sum[i] += sum[i - 1];
	}
	cin >> q;
	while (q--){
		cin >> l >> r;
		rebuild(root);
		res = 0;
		for (int len = l;len <= r;++len)
			for (int l = 1;l <= n - len + 1;++l) upd(root,l,l + len - 1,sum[l + len - 1] - sum[l - 1]);
		for (int i = 1;i <= n;++i) res ^= (1ll * i * query(root,i)) % mod;
		write(res);
		putchar('\n');
	}
	return 0;
}
