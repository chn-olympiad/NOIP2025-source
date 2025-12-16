#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define ull unsigned long long
#define i128 __int128
#define _rep(i,a,b) for(ll i=(a);i<=(b);i++)
#define _per(i,a,b) for(ll i=(a);i>=(b);i--)
#define ckmax(a,b) a=max((ll)(a),(ll)(b))
#define ckmin(a,b) a=min((ll)(a),(ll)(b))
#define PII pair<int,int>
#define fi first
#define se second
#define _add(x,y) x=(((ll)x+y)%mod+mod)%mod
#define _mul(x,y) x=(((ll)x*y)%mod+mod)%mod
#define ptc putchar
#define dbg(x) cerr<<#x<<'='<<x<<'\n'

ll rd(){
	ll res=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+(c-'0');
		c=getchar();
	}
	return res*f;
}
void wr(ull x){
	if(x<0) ptc('-'),x=-x;
	if(x>9) wr(x/10);
	ptc(x%10+'0');
}

const int N=5e4+10;

int T=1;
int n,q;
ll a[N];
int l,r;

struct seg{
	struct node{
		ll val;
	}t[N<<2];
	#define ls (p<<1)
	#define rs (p<<1|1)
	#define mid ((l+r)>>1)
	void pd(int p){
		ckmax(t[ls].val,t[p].val);
		ckmax(t[rs].val,t[p].val);
	}
	void build(int p,int l,int r){
		t[p].val=-1e18;
		if(l==r) return;
		build(ls,l,mid);
		build(rs,mid+1,r);
	}
	void upd(int p,int l,int r,int ql,int qr,ll x){
		if(ql<=l&&r<=qr) return ckmax(t[p].val,x),void();
		pd(p);
		if(ql<=mid) upd(ls,l,mid,ql,qr,x);
		if(qr>mid) upd(rs,mid+1,r,ql,qr,x);
	}
	ll qry(int p,int l,int r,int pos){
		if(l==r) return t[p].val;
		pd(p);
		if(pos<=mid) return qry(ls,l,mid,pos);
		if(pos>mid) return qry(rs,mid+1,r,pos);
		return 0;
	}
}seg;

void sol(){
	n=rd();
	_rep(i,1,n) a[i]=rd();
	_rep(i,1,n) a[i]+=a[i-1];
	q=rd();
	while(q--){
		l=rd(),r=rd();
		seg.build(1,1,n);
		_rep(k,l,r){
			_rep(i,1,n-k+1){
				seg.upd(1,1,n,i,i+k-1,a[i+k-1]-a[i-1]);
			}
		}
		ull res=0;
		_rep(i,1,n) res^=(ull)(i*seg.qry(1,1,n,i));
		wr(res),ptc('\n');
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	T=rd();
	while(T--) sol();
	return 0;
}
