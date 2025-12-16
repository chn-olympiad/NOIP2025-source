#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
constexpr int MN=5e4+15,INF=1e9;
int n,a[MN],q;

struct Segment{
	#define ls p<<1
	#define rs p<<1|1
	struct Node{
		int l,r,tag,mx;
	}t[MN<<2];

	void pushup(int p){
		t[p].mx=max(t[ls].mx,t[rs].mx);
	}

	void dotag(int p,int k){
		t[p].tag=max(t[p].tag,k);
		t[p].mx=max(t[p].mx,k);
	}

	void pushdown(int p){
		if(t[p].tag!=-INF){
			dotag(ls,t[p].tag);
			dotag(rs,t[p].tag);
			t[p].tag=-INF;
		}
	}

	void build(int p,int l,int r){
		t[p].l=l;
		t[p].r=r;
		t[p].tag=-INF;
		if(l==r){
			t[p].mx=-INF;
			return;
		}
		int mid=(l+r)>>1;
		build(ls,l,mid);
		build(rs,mid+1,r);
		pushup(p);
	}

	void cov(int p,int fl,int fr,int k){
		if(t[p].l>=fl&&t[p].r<=fr){
			dotag(p,k);
			return;
		}
		pushdown(p);
		int mid=(t[p].l+t[p].r)>>1;
		if(mid>=fl) cov(ls,fl,fr,k);
		if(mid<fr) cov(rs,fl,fr,k);
		pushup(p);
	}

	int query(int p,int pos){
		if(t[p].l==t[p].r) return t[p].mx;
		pushdown(p);
		int mid=(t[p].l+t[p].r)>>1;
		if(mid>=pos) return query(ls,pos);
		else return query(rs,pos);
	}
}sg;

void solve(int fl,int fr){
	ull ret=0;
	sg.build(1,1,n);
	for(int i=1;i<=n;i++){
		int sum=0;
		for(int j=i;j<=n;j++){
			int len=j-i+1;
			sum+=a[j];
			if(len>=fl&&len<=fr){
				sg.cov(1,i,j,sum);
			}
		}
	}
	for(int i=1;i<=n;i++){
		ret^=((ull)i*sg.query(1,i));
	}
	cout<<ret<<'\n';
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		solve(l,r);
	}
	return 0;
}