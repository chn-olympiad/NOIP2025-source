#include<bits/stdc++.h>

using namespace std;

const int N=5e4+10;

#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define ll long long
#define ull unsigned long long

const ll INF=1e16;

int n, a[N], q;
ll s[N], val[N<<2], tag[N<<2];

void build(int p, int l, int r) {
	val[p]=-INF, tag[p]=-INF;
	if(l==r)return;
	int mid=(l+r)>>1;
	build(ls(p),l,mid),build(rs(p),mid+1,r);
}

void push_down(int p, int l, int r) {
	if(l==r)return;
	tag[ls(p)]=max(tag[ls(p)], tag[p]), tag[rs(p)]=max(tag[rs(p)], tag[p]);
	val[ls(p)]=max(val[ls(p)], tag[p]), val[rs(p)]=max(val[rs(p)], tag[p]);
	tag[p]=-INF; 
}

void update(int p, int l, int r, int al, int ar, ll k) {
	if(l==al&&r==ar) {
		val[p]=max(val[p], k);
		tag[p]=max(tag[p], k);
		return;
	}
	push_down(p,l,r);
	int mid=(l+r)>>1;
	if(ar<=mid)update(ls(p),l,mid,al,ar,k);
	else if(al>mid)update(rs(p),mid+1,r,al,ar,k);
	else update(ls(p),l,mid,al,mid,k),update(rs(p),mid+1,r,mid+1,ar, k);
	val[p]=max(val[ls(p)], val[rs(p)]);
}

ll query(int p, int l, int r, int k) {
	if(l==r)return val[p];
	push_down(p,l,r);
	int mid=(l+r)>>1;
	if(k<=mid)return query(ls(p),l,mid,k);
	else return query(rs(p),mid+1,r,k);
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	s[0]=0;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--) {
		int l, r; cin>>l>>r;
		build(1,1,n);
		for(int k=l;k<=r;k++) {
			for(int i=1;i+k-1<=n;i++) {
				update(1,1,n,i,i+k-1, s[i+k-1]-s[i-1]);
			}
		}
		ull ans=0;
		for(ll i=1;i<=n;i++) {
			ll v=query(1,1,n,i);
			ans^=(i*v);
		}
		cout<<ans<<"\n";
	}
	return 0;
}

