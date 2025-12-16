#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
const int M=1e4+10;
const int INF=1e9;
int n,q,a[N],s[N];
int ans[M][M],lazy[N<<2];
__int128 mod;
inline void pushdown(int u){
	lazy[u<<1]=max(lazy[u<<1],lazy[u]);
	lazy[u<<1|1]=max(lazy[u<<1|1],lazy[u]);
}
inline void build(int u,int l,int r){
	lazy[u]=-INF;
	if(l==r){
		return;
	}
	int mid=(l+r)>>1;
	build(u<<1,l,mid);
	build(u<<1|1,mid+1,r);
}
inline void update(int u,int l,int r,int x,int y,int k){
	if(x<=l&&y>=r){
		lazy[u]=max(lazy[u],k);
		return;
	}
	pushdown(u);
	int mid=(l+r)>>1;
	if(x<=mid){
		update(u<<1,l,mid,x,y,k);
	}
	if(y>mid){
		update(u<<1|1,mid+1,r,x,y,k);
	}
}
inline int query(int u,int l,int r,int x){
	if(l==r){
		return lazy[u];
	}
	pushdown(u);
	int mid=(l+r)>>1;
	if(x<=mid){
		return query(u<<1,l,mid,x);
	}
	else{
		return query(u<<1|1,mid+1,r,x);
	}
}
inline unsigned long long Mod(int a,int b){ 
	mod=(1<<64);
	__int128 aa=a;
	__int128 bb=b;
	__int128 cc=aa*bb;
	__int128 k=cc/mod;
	__int128 x=cc-k*mod;
	if(x<0){
		x+=mod;
		__int128 kk=x/mod;
		__int128 xx=x-kk*mod;
		return (unsigned long long)xx;
	}
	else{
		return (unsigned long long)x;
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int len=1;len<=n;len++){
		build(1,1,n);
		for(int l=1;l+len-1<=n;l++){
			int r=l+len-1;
			update(1,1,n,l,r,s[r]-s[l-1]);
		}
		for(int i=1;i<=n;i++){
			ans[len][i]=query(1,1,n,i);
		}
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		unsigned long long anss=0;
		int maxx=-INF;
		for(int i=1;i<=n;i++){
			maxx=-INF;
			for(int len=L;len<=R;len++){
				maxx=max(maxx,ans[len][i]);
			}
			anss^=Mod(i,maxx);
		}
		cout<<anss<<'\n';
	}
	return 0;
}
