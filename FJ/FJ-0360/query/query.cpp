#include<bits/stdc++.h>
#define F(i,a,b) for ( int i=a; i<=b; i++)
#define FF(i,a,b) for ( int i=a; i>=b; i--)
#define pb push_back
#define emb emplace_back
#define lp (p<<1)
#define rp (p<<1|1)
#define LB(x) (x & -x) 
#define mem(a,x) memset(a,x,sizeof(a))
using ll =long long;
using ull =unsigned long long;
using db =double;
using ldb =long double;
const int MAXN =1e4+5;
const ull mod =(1<<64);
const ll INF =1e17;

using namespace std;
struct Query{
	int l,r;
}que[MAXN];
int n,q,a[MAXN];

namespace Sub1{
	int cnt =0;
	struct Seg1{
		ll val[MAXN];
		void build( int pl,int pr,int p) {
			if ( pl >pr) return;		
			if ( pl ==pr) {
				val[p] =a[pl]; return;
			}
			int mid =pl+pr >>1;
			build(pl,mid,lp),build(mid+1,pr,rp);
			val[p] =val[lp] +val[rp];
		}
		ll query( int ql,int qr,int pl,int pr,int p) {
			if ( ql >pr || qr <pl) return 0;
			if ( ql <=pl && pr <=qr) return val[p]; 
			int mid =pl+pr >>1; ll res =0;
			if ( pl <=mid) res +=query(ql,qr,pl,mid,lp);
			if ( pr >mid) res +=query(ql,qr,mid+1,pr,rp);
			return res;
		}
	}seg1;
	struct Seg2{
		ll mx[MAXN<<2],tag[MAXN<<2];
		void init() {
			F ( i,1,n<<2) mx[i] =tag[i] =-INF;
		}
		void push_down( int p) {
			if ( tag[p] ==-INF) return;
			mx[lp] =max(mx[lp],tag[p]),mx[rp] =max(mx[rp],tag[p]);
			tag[lp] =max(tag[lp],tag[p]),tag[rp] =max(tag[rp],tag[p]);
			tag[p] =-INF;
		}
		void update( int ql,int qr,int pl,int pr,int p,ll k) {
			if ( ql >pr || qr <pl) return;
			if ( ql <=pl && pr <=qr) {
				mx[p] =max(mx[p],k),tag[p] =max(tag[p],k);
				return;
			}
			push_down(p); int mid =pl+pr >>1;
			if ( ql <=mid) update(ql,qr,pl,mid,lp,k);
			if ( qr >mid) update(ql,qr,mid+1,pr,rp,k);
			mx[p] =max(mx[lp],mx[rp]);
		}
		ll query( int qpos,int pl,int pr,int p) {
			if ( pl ==pr) return mx[p];
			push_down(p);
			int mid =pl+pr >>1;		
			if ( qpos <=mid) return query(qpos,pl,mid,lp);
			else return query(qpos,mid+1,pr,rp);
		}		
	}seg2;
	void solve() {
		seg1.build(1,n,1);
		F ( i,1,q) {
			seg2.init(); ull ans =0;
			int L =que[i].l,R =que[i].r;
			F ( l,1,n-L+1) {
				F ( r,l+L-1,n) {
					if ( r-l+1 >R) break;
					ll res =seg1.query(l,r,1,n,1);
					seg2.update(l,r,1,n,1,res);
				}
			}
			F ( i,1,n) {
				ll tmp =seg2.query(i,1,n,1);
				ull res =tmp*i; ans ^=res;
			}
			cout <<ans <<'\n';
		}
	}	
}

void solve() {
	cin >>n;
	F ( i,1,n) cin >>a[i];
	cin >>q;
	F ( i,1,q) cin >>que[i].l >>que[i].r;
	Sub1::solve();
}

signed main() {
	ios::sync_with_stdio(false);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	solve();
	
	return 0;
} 
/****
4
2 4 -5 1
3
1 2
3 4
1 4

****/
