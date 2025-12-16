#include<bits/stdc++.h>
#define ls u*2
#define rs u*2+1
#define int long long
using namespace std;
int n,q;
int a[100010];
int tr[100010 * 4];
int ans[100010];
void build(int u,int l,int r) {
	tr[u] = -1e15;
	if(l == r) {
		return;
	}
	int mid = (l+r)/2;
	build(ls,l,mid);
	build(rs,mid+1,r);
}
void modify(int u,int l,int r,int x,int y,int k) {
	if(l>y || r<x) return;
	if(l>=x && r<=y) {
		tr[u] = max(tr[u],k);
		return;
	}
	int mid = (l+r)/2;
	modify(ls,l,mid,x,y,k);
	modify(rs,mid+1,r,x,y,k);
}
void rebuild(int u,int l,int r) {
	if(l == r) {
		ans[l] = tr[u];
		return;
	}
	int mid = (l+r)/2;
	tr[ls] = max(tr[ls],tr[u]);
	tr[rs] = max(tr[rs],tr[u]);
	rebuild(ls,l,mid);
	rebuild(rs,mid+1,r);
} 
void solve(int x,int y) {
	for(int i=1;i<=n;i++) {
		ans[i] = -1e15;
	}
	for(int i=1;i<=n;i++) {
		for(int j=i;j<=n;j++) {
			if(j - i + 1 < x || j - i + 1 > y) continue;
			modify(1,1,n,i,j,a[j] - a[i-1]);
		}
	}
	rebuild(1,1,n);
	unsigned long long sum = 0;
	for(int i=1;i<=n;i++) {
		unsigned long long c= (i * ans[i]);
		sum = (sum ^ c);
	} 
	cout << sum << '\n';
}
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for(int i=1;i<=n;i++) cin >> a[i],a[i] += a[i-1];
	cin >> q;
	for(int i=1;i<=q;i++) {
		int l,r;
		cin >> l >> r;
		build(1,1,n);
		solve(l,r);
	}
	return 0;
}
