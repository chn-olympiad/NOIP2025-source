#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=1e6+10;
const ll inf=1e18;
struct Query{
	int id,l,r;
}qry[N];
struct tree{
	int l,r;
	ll v,tag;
}tr[N<<2];
int n,a[N],sum[N],q;
inline ll read(){
	ll x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x*f;
}
inline void pushup(int u){
	tr[u].v=max(tr[u<<1].v,tr[u<<1|1].v);
}
inline void add(int u,ll v){
	tr[u].v=max(tr[u].v,v);
	tr[u].tag=max(tr[u].tag,v);
}
inline void pushdown(int u){
	if(tr[u].tag==-inf) return;
	add(u<<1,tr[u].tag);
	add(u<<1|1,tr[u].tag);
	tr[u].tag=-inf;
}
inline void build(int u,int l,int r){
	tr[u]={l,r,-inf,-inf};
	if(l>=r) return;
	int mid=(l+r)/2;
	build(u<<1,l,mid);
	build(u<<1|1,mid+1,r);
	pushup(u);
}
inline void change(int u,int l,int r,ll v){
	if(tr[u].l>=l && tr[u].r<=r){
		tr[u].v=max(tr[u].v,v);
		tr[u].tag=max(tr[u].tag,v);
		return;
	}
	pushdown(u);
	int mid=(tr[u].l+tr[u].r)/2;
	if(l<=mid) change(u<<1,l,r,v);
	if(r>mid) change(u<<1|1,l,r,v);
	pushup(u);
}
inline ll query(int u,int x){
	if(tr[u].l==tr[u].r) return tr[u].v;
	int mid=(tr[u].l+tr[u].r)/2;
	pushdown(u);
	if(x<=mid) return query(u<<1,x);
	else return query(u<<1|1,x);
}
inline void solve1(){
	for(int t=1;t<=q;t++){
		int L=qry[t].l,R=qry[t].r;
		ull ans=0;
		build(1,1,n);
		for(int len=L;len<=R;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				change(1,l,r,sum[r]-sum[l-1]);
			}
		}
		for(ull i=1;i<=n;i++)
			ans^=i*(ull)query(1,i);
		cout << ans << endl;
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
	q=read();
	for(int i=1;i<=q;i++) qry[i].l=read(),qry[i].r=read(),qry[i].id=i;
	solve1();
	return 0;
}
