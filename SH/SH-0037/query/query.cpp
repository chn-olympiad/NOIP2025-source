#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define lson tr[rt].ls
#define rson tr[rt].rs
#define mid (l+r>>1)
#define ull unsigned long long
int n,q,a[50005];
ll pr[50005];
struct tree{
	int ls,rs;
	ll mx,lz;
}tr[20000005];
int rot[50005],tot;
void push_up(int rt){
	tr[rt].mx=max(tr[lson].mx,tr[rson].mx);
}
void update(int rt,int l,int r,int ql,int qr,ll x){
	if(ql<=l && qr>=r){
		tr[rt].mx=max(tr[rt].mx,x);
		tr[rt].lz=max(tr[rt].lz,x);
		return ;
	}
	if(ql<=mid){
		if(!lson)lson=++tot,tr[tot]=tree{0,0,(ll)-1e18,(ll)-1e18};
		update(lson,l,mid,ql,qr,x);
	}
	if(qr>mid){
		if(!rson)rson=++tot,tr[tot]=tree{0,0,(ll)-1e18,(ll)-1e18};
		update(rson,mid+1,r,ql,qr,x);
	}
	push_up(rt);
}
ll query(int rt,int l,int r,int q,ll ans){
	if(rt==0)return ans;
	if(l==r)return max(tr[rt].mx,ans);
	if(q<=mid)return query(lson,l,mid,q,max(ans,tr[rt].lz));
	else return query(rson,mid+1,r,q,max(ans,tr[rt].lz));
}
ll queryy(int rt,int l,int r,int ql,int qr){
	if(rt==0)return (ll)-1e18;
	if(ql<=l && qr>=r)return tr[rt].mx;
	else if(ql>r || qr<l)return (ll)-1e18;
	return max(queryy(lson,l,mid,ql,qr),queryy(rson,mid+1,r,ql,qr));
}
int f[3005][3005];
int que[50005],le,ri;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]),pr[i]=pr[i-1]+a[i];
	if(n>5000){
		scanf("%d",&q);
		while(q--){
			int l,r;scanf("%d%d",&l,&r);
			le=1;ri=0;
			ull res=0;
			for(int i=1;i<=n;i++){
				while(i-que[le]>=l && le<=ri)le++;
				if(i+l-1<=n){
					ll val=pr[i+l-1]-pr[i-1];
					while(ri>=le && pr[que[ri]+l-1]-pr[que[ri]-1]<=val)ri--;
					que[++ri]=i;
				}
				ull val=pr[que[le]+l-1]-pr[que[le]-1];
				res^=val*i;
			}
			cout<<res<<'\n';
		}
		return 0;
	}
	for(int i=1;i<=n;i++)rot[i]=++tot,tr[tot]=tree{0,0,(ll)-1e18,(ll)-1e18};
	for(int len=1;len<=n;len++)
		for(int l=1;l+len-1<=n;l++){
			int r=l+len-1;
//			printf("%d %d\n",l,r);
			update(rot[len],1,n,l,r,pr[r]-pr[l-1]);
		}
	for(int len=1;len<=n;len++)
		for(int i=1;i<=n;i++)
			f[len][i]=query(rot[len],1,n,i,(ll)-1e18);
	for(int i=1;i<=tot;i++)tr[i]=tree{0,0,0,0};
	tot=0;
	for(int i=1;i<=n;i++)rot[i]=++tot;
	for(int len=1;len<=n;len++)
		for(int i=1;i<=n;i++)
			update(rot[i],1,n,len,len,f[len][i]);
	scanf("%d",&q);
	while(q--){
		int l,r;scanf("%d%d",&l,&r);
		ull res=0;
		for(int i=1;i<=n;i++){
			ull k=queryy(rot[i],1,n,l,r);
			res^=k*i;
		}
		cout<<res<<'\n';
	}
	return 0;
}
