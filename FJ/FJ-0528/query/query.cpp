#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
int n,q,a[N];
int t[N<<2],lz[N<<2];
#define ls (p<<1)
#define rs (p<<1|1)
#define mid (l+r>>1)
inline void pd(int p){
	t[ls]=max(t[ls],lz[p]);
	t[rs]=max(t[rs],lz[p]);
	lz[ls]=max(lz[ls],lz[p]);
	lz[rs]=max(lz[rs],lz[p]);
	lz[p]=-1e18;
}
void build(int p,int l,int r){
	t[p]=lz[p]=-1e18;
	if(l==r)  return;
	build(ls,l,mid);build(rs,mid+1,r);
}
void update(int p,int l,int r,int x,int y,int v){
	if(x<=l&&r<=y)  return t[p]=max(t[p],v),lz[p]=max(lz[p],v),void();
	pd(p);
	if(x<=mid)  update(ls,l,mid,x,y,v);
	if(y>mid)  update(rs,mid+1,r,x,y,v);
}
int query(int p,int l,int r,int k){
	if(l==r)  return t[p];
	pd(p);
	if(k<=mid)  return query(ls,l,mid,k);
	else  return query(rs,mid+1,r,k);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)  cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	while(q--){
		int l,r;cin>>l>>r;build(1,1,n);
//		for(int i=1;i<=n;i++)  cout<<query(1,1,n,i)<<" ";
//		puts("");
		for(int k=l;k<=r;k++){
			for(int cx=1;cx+k-1<=n;cx++){
				update(1,1,n,cx,cx+k-1,a[cx+k-1]-a[cx-1]);
			}
		}
		unsigned int ans=0;
		for(int i=1;i<=n;i++){
//			cout<<query(1,1,n,i)<<" ";
			ans^=((unsigned int)i*query(1,1,n,i));
		}
//		puts("");
		cout<<ans<<endl;
	}
	return 0;
}

