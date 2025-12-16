#include<bits/stdc++.h>
using namespace std;
#define N 50009
#define T 1000114514
struct node{ int l,r,ls,rs; long long mx; } tr[N << 5];
int n,q,a[N],L[N],R[N],rt[N],V;
long long sum[N];
void build(int &u,int l,int r){
	u = ++V;
	tr[u] = (node){l,r,0,0,-T};
	if(l == r) return;
	int mid = (l + r) / 2;
	build(tr[u].ls,l,mid);
	build(tr[u].rs,mid + 1,r);
}
void upd(int u,int l,int r,long long k){
	if(l <= tr[u].l && tr[u].r <= r){
		tr[u].mx = max(tr[u].mx,k);
		return;
	}
	if(tr[u].l > r || tr[u].r < l) return;
	upd(tr[u].ls,l,r,k);
	upd(tr[u].rs,l,r,k);
	tr[u].mx = max(tr[tr[u].ls].mx,tr[tr[u].rs].mx);
}
long long qry(int u,int l,int r){
	if(l <= tr[u].l && tr[u].r <= r) return tr[u].mx;
	if(tr[u].l > r || tr[u].r < l) return -T;
	return max(qry(tr[u].ls,l,r),qry(tr[u].rs,l,r));
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0); cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>n;
	for(int i = 1;i <= n;i++) cin>>a[i],sum[i] = sum[i - 1] + a[i];
	cin>>q;
	int MX = 0;
	for(int i = 1;i <= q;i++){
		cin>>L[i]>>R[i];
		MX = max(MX,R[i]);
	}
	for(int i = 1;i <= n;i++) build(rt[i],1,MX);
	for(int len = 1;len <= MX;len++){
		for(int i = 1;i <= n;i++){
			int j = i + len - 1;
			long long s = sum[j] - sum[i - 1];
			for(int k = i;k <= j;k++) upd(rt[k],len,len,s);
		}
	}
	for(int i = 1;i <= q;i++){
		unsigned long long ans = 0;
		for(int j = 1;j <= n;j++) ans ^= (1ull * j * qry(rt[j],L[i],R[i]));
		cout<<ans<<endl;
	}
	return 0;
}

