#include <bits/stdc++.h>
#define ull unsigned long long
#define int long long

using namespace std;
const int N=5e4+5;
const int Q=1026;
const int INF=1e18;

int n,q;
int a[N];

struct node{
	int l,r;
}qr[Q];

ull k[N];
struct SegTree{
	#define mid (l+r>>1)
	#define ls u<<1
	#define rs u<<1|1
	
	int mx[N<<2],tag[N<<2];
	void pushup(int u){
		mx[u]=max(mx[ls],mx[rs]);
	}
	void pushdown(int u){
		if(tag[u]==-INF) return;
		mx[ls]=max(mx[ls],tag[u]);
		mx[rs]=max(mx[rs],tag[u]);
		tag[ls]=max(tag[ls],tag[u]);
		tag[rs]=max(tag[rs],tag[u]);
		tag[u]=-INF;
	}
	void build(int u,int l,int r){
		tag[u]=-INF;
		if(l==r){
			mx[u]=-INF;
			return;
		}
		build(ls,l,mid);
		build(rs,mid+1,r);
		pushup(u);
	} 
	void update(int u,int l,int r,int x,int y,int v){
		if(x<=l&&r<=y){
			mx[u]=max(mx[u],v);
			tag[u]=max(tag[u],v);
			return;
		}
		pushdown(u);
		if(x<=mid) update(ls,l,mid,x,y,v);
		if(y>mid) update(rs,mid+1,r,x,y,v);
		pushup(u);
	}
	void calc(int u,int l,int r){
		if(l==r){
			k[l]=mx[u];
			return;
		}
		pushdown(u);
		calc(ls,l,mid);
		calc(rs,mid+1,r);
	}
	#undef mid
	#undef ls
	#undef rs
}tr;

namespace sub1{
	void mian(){
		for(int L=1;L<=q;L++){
			int s=qr[L].l,t=qr[L].r;
			tr.build(1,1,n);
			for(int len=s;len<=t;len++){
				int w=0;
				for(int i=1;i<=len;i++) w+=a[i];
				tr.update(1,1,n,1,len,w);
				
//				cout<<1<<" "<<len<<" "<<w<<"\n";
				
				for(int l=2;l+len-1<=n;l++){
					int r=l+len-1;
					w=w-a[l-1]+a[r];
//					cout<<l<<" "<<r<<" "<<w<<"\n";
					tr.update(1,1,n,l,r,w);
				} 
			}
			ull ans=0;
			tr.calc(1,1,n);
			for(int i=1;i<=n;i++) ans^=((ull)i*k[i]);
			
//			for(int i=1;i<=n;i++) cout<<k[i]<<" ";
//			cout<<"\n";
			
			cout<<ans<<"\n";
		}
	}
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++) cin>>qr[i].l>>qr[i].r;
	sub1::mian();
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

