#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define Pair pair<int,int>
using namespace std;
const int MAXN=3000+5,inf=1e18;
int n,a[MAXN],q,s[MAXN];
inline int S(int l,int r){return s[r]-s[l-1];}
struct SegTree{
	#define ls(x) ((x)<<1)
	#define rs(x) ((x)<<1|1)
	int tr[MAXN<<2];
	void build(int l,int r,int q){
		tr[q]=-inf;if(l==r)return ;
		int mid=l+r>>1;
		build(l,mid,ls(q));
		build(mid+1,r,rs(q));
	}
	void update(int l,int r,int ql,int qr,int q,int k){
		if(ql<=l&&r<=qr)return tr[q]=max(tr[q],k),void();
		int mid=l+r>>1;
		if(ql<=mid)update(l,mid,ql,qr,ls(q),k);
		if(mid<qr)update(mid+1,r,ql,qr,rs(q),k);
	}
	ull get(int l,int r,int q){
		if(l==r)return l*tr[q];
		int mid=l+r>>1;
		tr[ls(q)]=max(tr[ls(q)],tr[q]);
		tr[rs(q)]=max(tr[rs(q)],tr[q]);
		return get(l,mid,ls(q))^get(mid+1,r,rs(q));
	}
}T;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
		int L,R;cin>>L>>R;T.build(1,n,1);
		for(int len=L;len<=R;len++){
			for(int l=1,r=len;r<=n;l++,r++){
				T.update(1,n,l,r,1,S(l,r));
			}
		}
		cout<<T.get(1,n,1)<<"\n";
	}
}