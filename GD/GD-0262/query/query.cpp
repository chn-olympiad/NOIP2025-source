#include<bits/stdc++.h>
#define int long long
#define ls (u<<1)
#define rs (u<<1|1)
typedef unsigned long long ULL;
using namespace std;
const int N = 5e4 + 7;
int n,s,q;
struct node{
	int l,r,mx,p;
}tr[N<<2];
int a[N],sum[N];
void pushup(int u){
	if(tr[ls].mx > tr[rs].mx){
		tr[u].mx = tr[ls].mx;
		tr[u].p = tr[ls].p;
	}
	else{
		tr[u].mx = tr[rs].mx;
		tr[u].p = tr[rs].p;
	}
}
void build(int u,int l,int r){
	tr[u] = {l,r,sum[l],l};
	if(l == r) return;
	int mid = (l+r) >> 1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	pushup(u);
}
int query(int u,int l,int r){
	if(tr[u].l > r || tr[u].r < l) return 0;
	if(l <= tr[u].l && tr[u].r <= r){
		return tr[u].p;
	}
	int lp = query(ls,l,r), rp = query(rs,l,r);
	if(sum[lp] > sum[rp]) return lp;
	return rp;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> n;
	s = sqrt(n);
	for(int i = 1;i <= n;i++) cin >> a[i], sum[i] = sum[i-1] + a[i];
	build(1,1,n);
	tr[0].mx = -1e18;
	cin >> q;
	int L,R;
	while(q--){
		int res = 0;
		ULL ans = 0;
		cin >> L >> R;
		int len = query(1,L,R);
		ans = sum[len]; res = sum[R] - sum[len];
		int l,r;
		l = 1,r = len;
		for(int i = 2;i <= n;i++){
			ULL val = 0;
			
			val *= i;
			ans ^= val;
		}
		cout << ans << "\n";
	}
	return 0;
} 
