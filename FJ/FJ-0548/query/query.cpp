#include<bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in","r",stdin); freopen(x".out","w",stdout);
#define int long long
#define ull unsigned long long 
const int N = 5e4 + 5;
const int inf = 1e16;
ull tmp = 0;
int a[N],s[N];
int n,m;
namespace T{
	#define ls (u<<1)
	#define rs (u<<1|1)
	struct tree{
		int val,lzy;
	}t[N<<2];
	inline void build(int u,int l,int r){
		if(l == r) return t[u]={-inf,-inf}, void();
		int mid =(l+r) >> 1;
		build(ls,l,mid); build(rs,mid+1,r);
		t[u].val = t[u].lzy = -inf;
	}
	inline void f(int u,int v){
		t[u].val = max(t[u].val,v);
		t[u].lzy = max(t[u].lzy,v);
	}
	inline void down(int u){
		if(t[u].lzy == -inf) return ;
		f(ls,t[u].lzy), f(rs,t[u].lzy);
		t[u].lzy = -inf;
	}
	inline void upd(int u,int l,int r,int ql,int qr,int v){
		if(l >= ql && r <= qr) return f(u,v), void();
		int mid =(l+r) >> 1; down(u);
		if(ql <= mid) upd(ls,l,mid,ql,qr,v);
		if(qr > mid) upd(rs,mid+1,r,ql,qr,v);
	}
	inline void get(int u,int l,int r){
//		if(l == r) cerr << l << " " << t[u].val << '\n';
		if(l == r) return tmp ^= ((ull)l * (ull)t[u].val), void();
		int mid = (l+r) >> 1; down(u);
		get(ls,l,mid), get(rs,mid+1,r); 
	}
	#undef ls 
	#undef rs 
}
signed main(){
	FILE("query");
	cin.tie(nullptr) -> sync_with_stdio(false);
	cin >> n;
	for(int i=1;i<=n;i++) {
		cin >> a[i];
		s[i] = s[i-1] + a[i];
	}
	cin >> m;
	while(m--) {
		int l,r; cin >> l >> r;
		T::build(1,1,n); tmp = 0;
		for(int i=1;i<=n;i++)
			for(int j=i+l-1;j<=i+r-1;j++)
				T::upd(1,1,n,i,j,s[j] - s[i-1]);
		T::get(1,1,n);
		cout << tmp << '\n';
	}
	
	return 0;
}

