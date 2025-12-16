#include<iostream>
#define ls (u<<1)
#define rs (u<<1|1)
#define mid ((l+r)>>1)
#define int long long
using namespace std;
const int N=5e4+10;
int n,q,a[N];
struct Node{int ma,tag;}tr[N<<2];
void build(int u,int l,int r){
	tr[u].ma=-1e18,tr[u].tag=-1e18;
	if(l==r) return;
	build(ls,l,mid);
	build(rs,mid+1,r); 
}
void pushdown(int u){
	if(tr[u].tag==-1e18) return;
	tr[ls].ma=max(tr[ls].ma,tr[u].tag);
	tr[rs].ma=max(tr[rs].ma,tr[u].tag);
	tr[ls].tag=max(tr[ls].tag,tr[u].tag);
	tr[rs].tag=max(tr[rs].tag,tr[u].tag);
	tr[u].tag=-1e18; 
} 
void update(int u,int l,int r,int L,int R,int k){
	if(L<=l&&r<=R){
		tr[u].ma=max(tr[u].ma,k);
		tr[u].tag=max(tr[u].tag,k);
		return;
	}
	pushdown(u); 
	if(L<=mid) update(ls,l,mid,L,R,k);
	if(R>mid) update(rs,mid+1,r,L,R,k);
	tr[u].ma=max(tr[ls].ma,tr[rs].ma);
}
unsigned long long ans;
void query(int u,int l,int r){
	if(l==r){
		ans^=1ull*l*tr[u].ma;
		return;
	}
	pushdown(u);
	query(ls,l,mid);
	query(rs,mid+1,r);
}	
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	int q;cin>>q;
	while(q--){
		build(1,1,n);
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			for(int j=i+l-1;j<=min(i+r-1,n);j++){
				update(1,1,n,i,j,a[j]-a[i-1]); 
			}
		}
		ans=0;
		query(1,1,n);
		//for(int i=1;i<=n;i++) ans^=1ull*i*query(1,1,n,i);
		cout<<ans<<'\n';
	}
	return 0;
}
