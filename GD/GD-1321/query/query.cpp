#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define INF 0x3f3f3f3f3f3f3f3f
#define mod 1000000007

const int N = 3005,M = 15;
struct node{int l,r;ll ma,tag;}t[N][N*4];
ll f[N][N][M],a[N],lg[N],n,q;
void pushup(int p,int k){
	t[p][k].ma = max(t[p][k*2].ma,t[p][k*2+1].ma);
}
void addtag(int p,int k,ll v){
	if(v == -INF) return;
	t[p][k].tag = max(t[p][k].tag,v);
	t[p][k].ma = max(t[p][k].ma,v);
}
void pushdown(int p,int k){
	addtag(p,k*2,t[p][k].tag);
	addtag(p,k*2+1,t[p][k].tag);
	t[p][k].tag = -INF;
}
void build(int p,int k,int l,int r){
	t[p][k].l = l,t[p][k].r = r;
	t[p][k].tag = -INF;
	t[p][k].ma = -INF;
	if(l == r) return;
	int mid = l + r >> 1;
	build(p,k*2,l,mid);
	build(p,k*2+1,mid+1,r);
	pushup(p,k);
}
void modify(int p,int k,int l,int r,ll v){
	if(t[p][k].l >= l && t[p][k].r <= r){
		addtag(p,k,v);
		return;
	}
	if(t[p][k].l > r || t[p][k].r < l) return;
	pushdown(p,k);
	modify(p,k*2,l,r,v);
	modify(p,k*2+1,l,r,v);
	pushup(p,k);
}
ll query(int p,int k,int l){
	if(t[p][k].l == l && t[p][k].r == l) return t[p][k].ma;
	pushdown(p,k);
	int mid = t[p][k].l + t[p][k].r >> 1;
	if(l <= mid) return query(p,k*2,l);
	return query(p,k*2+1,l);
}
ll querymax(int p,int l,int r){
	int s = lg[r-l+1];
	return max(f[p][l][s],f[p][r-(1<<s)+1][s]);
}
void init(){
	for(int len = 1;len <= n;len++){
		build(len,1,1,n);
		for(int l = 1;l+len-1 <= n;l++){
			int r = l+len-1;
			modify(len,1,l,r,a[r]-a[l-1]);
		}
		for(int i = 1;i <= n;i++) f[i][len][0] = query(len,1,i);
	}
	for(int p = 1;p <= n;p++){
		for(int j = 1;(1<<j) <= n;j++){
			for(int i = 1;i+(1<<j)-1 <= n;i++){
				f[p][i][j] =
				max(f[p][i][j-1],f[p][i+(1<<j-1)][j-1]);
			}
		}
	}
	lg[1] = 0;
	for(int i = 2;i <= n;i++) lg[i] = lg[i/2] + 1;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i = 1;i <= n;i++) cin>>a[i],a[i]+=a[i-1];
	init();
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		unsigned ll ans = 0;
		for(int i = 1;i <= n;i++){
			ll ma;
			if(L == R) ma = f[i][L][0];
			else ma = querymax(i,L,R);
			ans^=1ull*ma*i;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
