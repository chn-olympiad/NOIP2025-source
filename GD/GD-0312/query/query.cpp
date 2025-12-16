#include <bits/stdc++.h>
using namespace std;
#define rep(i,A,B) for(int i = A;i<=B;i++)
#define mid ((pl+pr)>>1)
#define lc (p<<1)
#define rc (p<<1|1) 
typedef unsigned long long ull;
const ull N= 6e4,inf=1e18;
int l[N],r[N];ull a[N],s[N];int n;
struct seg{
	ull tree[N<<2],tag[N<<2];
	void pushup(int p){
		tree[p]=max(tree[lc],tree[rc]);
	}
	void build(int p,int pl,int pr){
		tag[p]=-inf;
		if(pl==pr){
			tree[p]=-inf;return;
		}
		build(lc,pl,mid);build(rc,mid+1,pr);
		pushup(p);
	}
	void addtag(int p,ull d){
		tree[p]=max(tree[p],d);tag[p]=max(tag[p],d);
	}
	void pushdown(int p){
		if(tag[p]!=-inf){
			addtag(lc,tag[p]);
			addtag(rc,tag[p]);
			tag[p]=-inf;
		}
	}
	ull query(int p,int pl,int pr,int ll,int rr){
		if(ll<=pl&&rr>=pr) return tree[p];
		pushdown(p);ull mn=-inf;
		if(ll<=mid) mn=max(mn,query(lc,pl,mid,ll,rr));
		if(rr>mid) mn=max(mn,query(rc,mid+1,pr,ll,rr));
		return mn;
	}
	void update(int p,int pl,int pr,int ll,int rr,ull d){
		if(ll<=pl&&rr>=pr){
			addtag(p,d);return;
		}
		pushdown(p);
		if(ll<=mid) update(lc,pl,mid,ll,rr,d);
		if(rr>mid) update(rc,mid+1,pr,ll,rr,d);
		pushup(p);
	}
}sg;
void solve(){
	int q;cin>>q;
	rep(i,1,q)
		scanf("%d%d",&l[i],&r[i]);
	sg.build(1,1,n);
	if(q==1){
		rep(ll,1,n){
			rep(rr,ll,n){
				int len=rr-ll+1;
				if(len<l[1]||len>r[1]) continue;
				sg.update(1,1,n,ll,rr,s[rr]-s[ll-1]);
			}
		}
		ull ans=0;
		for(ull i=1;i<=n;i++){
			ull t=i*sg.query(1,1,n,i,i);ans=ans^t;
		}
		cout<<ans;
	} 
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	rep(i,1,n) cin>>a[i],s[i]=s[i-1]+a[i];
	solve();
	return 0;
}
