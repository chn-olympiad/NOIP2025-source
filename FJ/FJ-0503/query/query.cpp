#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid (l+r>>1)
int n,a[50005],q,l,r,tree[200005];
unsigned long long ans;
inline int lc(int x){return x<<1;}
inline int rc(int x){return x<<1|1;}
inline void push_up(int now){tree[now]=max(tree[lc(now)],tree[rc(now)]);}
inline void build(int now,int l,int r){
	if(l==r){
		tree[now]=a[l];
		return;
	}
	build(lc(now),l,mid);
	build(rc(now),mid+1,r);
	push_up(now);
}
inline int query(int now,int l,int r,int ql,int qr){
	if(l>qr||r<ql) return -1e9;
	if(l>=ql&&r<=qr) return tree[now];
	return max(query(lc(now),l,mid,ql,qr),query(rc(now),mid+1,r,ql,qr));
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1;i<=n;i++) cin>>a[i];
	for(int i = 1;i<=n;i++) a[i]+=a[i-1];
	build(1,1,n);
	cin>>q;
	while(q--){
		ans=0;
		cin>>l>>r; 
		for(int i = 1;i<=n;i++){
			int maxx=-1e9;
			for(int j = max(i-r+1,1ll);j<=i;j++)
				maxx=max(maxx,query(1,1,n,max(j+l-1,i),j+r-1)-a[j-1]);
			unsigned long long t=i*1ull*maxx;
			ans^=t;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
