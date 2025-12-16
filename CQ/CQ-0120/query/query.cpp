#include<bits/stdc++.h> 
#define int unsigned long long 
#define x first 
#define y second 
#define il inline 
#define eb emplace_back 
#define debug() puts("-----") 
using namespace std; 
typedef pair<int,int> pii; 
il int read(){ 
	int x=0,f=1; char ch=getchar(); 
	while(ch<'0'||ch>'9'){ if(ch=='-') f=-1; ch=getchar(); } 	
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar(); 
	return x*f; 
} 
const int INF=1e18; 
const int N=5e4+10; 
int n,q; 
int p[N]; 
int ans[N]; 
int a[N],s[N]; 
struct Node{ 
	int l,r; 
	int w,w2; 
}tr[N<<2]; 
il void pushup(int u){ 
	tr[u].w2=max(tr[u<<1].w2,tr[u<<1|1].w2); 
} 
il void build(int u,int l,int r){ 
	tr[u]={l,r,-INF,-INF}; 
	if(l==r){ 
		tr[u].w2=a[l]; 
		return ; 
	} int mid=l+r>>1; 
	build(u<<1,l,mid),build(u<<1|1,mid+1,r); 
	pushup(u); 
} 
il void pushdown(int u){ 
	tr[u<<1].w=max(tr[u<<1].w,tr[u].w); 
	tr[u<<1|1].w=max(tr[u<<1|1].w,tr[u].w); 
} 
il void modify(int u,int l,int r,int tag){ 
	if(l<=tr[u].l&&tr[u].r<=r){ 
		tr[u].w=max(tr[u].w,tag); 
		return ; 
	} pushdown(u); 
	int mid=tr[u].l+tr[u].r>>1; 
	if(l<=mid) modify(u<<1,l,r,tag); 
	if(r>mid) modify(u<<1|1,l,r,tag); 
} 
il int query(int u,int x){ 
	if(tr[u].l==tr[u].r) return tr[u].w; 
	pushdown(u); int mid=tr[u].l+tr[u].r>>1; 
	if(x<=mid) return query(u<<1,x); 
	return query(u<<1|1,x); 	
} 
il int qry(int u,int l,int r){ 
	if(l<=tr[u].l&&tr[u].r<=r) return tr[u].w2; 
	pushdown(u); 
	int w=-INF,mid=tr[u].l+tr[u].r>>1; 
	if(l<=mid) w=qry(u<<1,l,r); 
	if(r>mid) w=max(w,qry(u<<1|1,l,r)); 
	return w; 
} 
signed main(){ 
	freopen("query.in","r",stdin); 
	freopen("query.out","w",stdout); 
	n=read(); 
	for(int i=1;i<=n;i++) a[i]=read(),a[i]+=a[i-1]; 
	q=read(); 
	while(q--){ 
		int l=read(),r=read(); 
		build(1,1,n); 
		for(int i=1;i<=n;i++){ 
			int L=i+l-1,R=i+r-1; 
			if(L>n) break; R=min(R,n); 
			for(int j=L;j<=R;j++){ 
				int res=qry(1,j,R)-a[i-1]; 
				modify(1,i,j,res); 
			} 
		} int ans=0; 
		for(int i=1;i<=n;i++){ 
			int res=1ull*i*query(1,i); 
			ans^=res; 
		} cout<<ans<<endl; 
	} return 0; 
} /*
4
2 4 -5 1
1
1 2

4
2 4 -5 1
3
1 2
3 4
1 4

*/
