#include<bits/stdc++.h>
#define mid (l+r>>1)
#define lc (nw<<1)
#define rc (nw<<1|1)
#define int long long
using namespace std;
const int N=3e3+5;
int n,q;
int a[N],pre[N];
struct SEGT{
	struct SEG{
		int mx,add;
	}st[N<<2];
	void build(int nw,int l,int r){
		st[nw].mx=st[nw].add=-1e18;
		if(l==r) return;
		build(lc,l,mid);
		build(rc,mid+1,r);
	}
	void pushup(int nw){
		st[nw].mx=max(st[lc].mx,st[rc].mx);
	}
	void mkad(int nw,int v){
		st[nw].add=max(st[nw].add,v);
		st[nw].mx=max(st[nw].mx,v);
	}
	void pushdown(int nw){
		if(st[nw].add!=-1e18){
			int v=st[nw].add;
			st[nw].add=-1e18;
			mkad(lc,v);
			mkad(rc,v); 
		}
	}
	void add(int nw,int l,int r,int from,int to,int v){
		if(from<=l&&r<=to){
			mkad(nw,v);
			return;
		}
		pushdown(nw);
		if(from<=mid) add(lc,l,mid,from,to,v);
		if(to>mid) add(rc,mid+1,r,from,to,v);
		pushup(nw);
	}
	int query(int nw,int l,int r,int p){
		if(l==r) return st[nw].mx;
		pushdown(nw);
		if(p<=mid) return query(lc,l,mid,p);
		else return query(rc,mid+1,r,p);
	}
	int query2(int nw,int l,int r,int from,int to){
		if(from<=l&&r<=to) return st[nw].mx;
		pushdown(nw);
		int ans=-1e18;
		if(from<=mid) ans=max(ans,query2(lc,l,mid,from,to));
		if(to>mid) ans=max(ans,query2(rc,mid+1,r,from,to));
		return ans;
	}
}ST[N],ST2[N]; 
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;i++) ST[i].build(1,1,n),ST2[i].build(1,1,n);
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			int len=j-i+1;
			ST[len].add(1,1,n,i,j,pre[j]-pre[i-1]);
		}
	}
	for(int i=1;i<=n;i++)
		for(int j=1;j<=n;j++) ST2[i].add(1,1,n,j,j,ST[j].query(1,1,n,i));
	cin>>q;
	for(int i=1,l,r;i<=q;i++){
		cin>>l>>r;
		unsigned long long nw=0;
		for(unsigned long long j=1;j<=n;j++){
			int ans=ST2[j].query2(1,1,n,l,r);
			nw^=j*ans;
		}
		cout<<nw<<'\n';
	}
	return 0;
}
