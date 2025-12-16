#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+100;
int n,a[N],Q,sum[N];
struct query{
	int l,r,id;
}q[N];
bool Cmp(query a,query b){return (a.l!=b.l)?(a.l<b.l):(a.r<b.r);}
struct Tree{
	#define ls(p) (p<<1)
	#define rs(p) (p<<1|1)
	#define mid ((l+r)>>1)
	int mx[N<<2],tag[N<<2];
	void Build(int l,int r,int p) {
		mx[p]=tag[p]=-1e18;
		if(l==r) return ;
		Build(l,mid,ls(p));
		Build(mid+1,r,rs(p));
	}
	inline void PushUp(int p){mx[p]=max(mx[ls(p)],mx[rs(p)]);}
	inline void Upd(int p,int x) {
		mx[p]=max(mx[p],x);
		tag[p]=max(tag[p],x);
	}
	inline void Down(int p) {
		if(tag[p]==-1e18) return ;
		Upd(ls(p),tag[p]);Upd(rs(p),tag[p]);
		tag[p]=-1e18;
	}
	void Change(int l,int r,int p,int tl,int tr,int x) {
		if(tl<=l&&r<=tr) {
			Upd(p,x);
			return ;
		}
		Down(p);
		if(tl<=mid) Change(l,mid,ls(p),tl,tr,x);
		if(tr>mid)Change(mid+1,r,rs(p),tl,tr,x);
		PushUp(p);
	}
	int Query(int l,int r,int p,int to) {
		if(l==r) return mx[p];Down(p);
		if(to<=mid) return Query(l,mid,ls(p),to);
		else return Query(mid+1,r,rs(p),to);
	}
	#undef ls(p)
	#undef rs(p)
	#undef mid
}T;
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>Q;
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=Q;i++) {
		int l,r;cin>>l>>r;
		T.Build(1,n,1);
		for(int len=l;len<=r;len++) {
			for(int i=1;i+len-1<=n;i++) {
				int tmp=sum[i+len-1]-sum[i-1];
				T.Change(1,n,1,i,i+len-1,tmp);
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++) {
			unsigned long long nw=(i*T.Query(1,n,1,i));
			ans=(ans^nw);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
