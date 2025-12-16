#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+5;
int a[N],sum[N],ans[N],n,q;
int gets(int l,int r) {return sum[r]-sum[l-1];}
struct Seg_Tree {
	int tr[N<<2],tag[N<<2];
	void add_tag(int o,int v) {
		tr[o]=max(tr[o],v); tag[o]=max(tag[o],v);
	}
	void pushdown(int o) {
		if(tag[o]!=-1e18) 
			add_tag(o*2,tag[o]),add_tag(o*2+1,tag[o]);
		tag[o]=-1e18;
	}
	void build(int o,int l,int r) {
		tr[o]=tag[o]=-1e18;
		if(l==r) return ;
		int mid=(l+r)/2;
		build(o*2,l,mid); build(o*2+1,mid+1,r);
	}
	void update(int o,int l,int r,int s,int t,int v) {
		if(r<s||t<l) return ;
		if(s<=l&&r<=t) return add_tag(o,v);
		pushdown(o);
		int mid=(l+r)/2;
		update(o*2,l,mid,s,t,v);
		update(o*2+1,mid+1,r,s,t,v);
		tr[o]=max(tr[o*2],tr[o*2+1]);
	}
	int query(int o,int l,int r,int s,int t) {
		if(r<s||t<l) return -1e18;
		if(s<=l&&r<=t) return tr[o];
		pushdown(o);
		int mid=(l+r)/2;
		return max(query(o*2,l,mid,s,t),query(o*2+1,mid+1,r,s,t));
	}
} Tr1,Tr2;
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("query.in","r",stdin); 
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--) {
		int L,R;
		cin>>L>>R;
		Tr1.build(1,1,n);
		for(int i=1;i<=n;i++) {
			int l=i+L-1,r=i+R-1;
			r=min(r,n);
			if(l>r) break;
			for(int j=l;j<=r;j++) {
				int val=gets(i,j);
//				cout<<i<<' '<<j<<' '<<val<<'\n';
				Tr1.update(1,1,n,i,j,val);
			}
		}
		for(int i=1;i<=n;i++) ans[i]=Tr1.query(1,1,n,i,i);
//		for(int i=1;i<=n;i++) cout<<ans[i]<<' ';
//		cout<<'\n';
		unsigned long long res=0;
		for(unsigned long long i=1;i<=n;i++) res=res^((unsigned long long)i*ans[i]);
		cout<<res<<'\n';
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

4
2 4 -5 1
1
1 2

*/
