#include<bits/stdc++.h>
#define int long long 
#define rep(i,a,b)	for(int i = (a);i<=(b);i++)
#define lep(i,a,b)	for(int i = (a);i>=(b);i--)
using namespace std; 
const int N = 5e4+10;
const int inf = 1e18;
int n,q,a[N],l[N],r[N],sum,mx,B,cnt,L[N],R[N],pos[N];
unsigned long long ans; 
bool flag;
int b[N][40],d[N][250],e[N];
struct seg_tree{
	int t[N<<2],tag[N<<2];
	#define ls (p<<1)
	#define rs (p<<1|1)
	#define mid ((l+r)>>1)
	#define lson ls,l,mid
	#define rson rs,mid+1,r
	inline void push_up(int p){
		t[p] = max(t[ls],t[rs]); 
	}
	inline void push_down(int p){
		if(tag[p] != -inf){
			tag[ls] = max(tag[ls],tag[p]);
			tag[rs] = max(tag[rs],tag[p]);
			t[ls] = max(t[ls],tag[ls]);
			t[rs] = max(t[rs],tag[rs]);
			tag[p] = -inf;
		}
	}
	inline void build(int p,int l,int r){
		tag[p] = -inf;
		t[p] = -inf;
		if(l == r)	return;
		build(lson);
		build(rson);
		push_up(p);
	}
	inline void update(int p,int l,int r,int L,int R,int x){
		if(L<=l && r<=R){
			t[p] = max(t[p],x);
			tag[p] = max(tag[p],x);
			return;
		}
		push_down(p);
		if(L<=mid)	update(lson,L,R,x);
		if(R>mid)	update(rson,L,R,x);
		push_up(p);
	}
	inline int query(int p,int l,int r,int x){
		if(l == r)	return t[p];
		push_down(p);
		if(x<=mid)	return query(lson,x);
		return query(rson,x);
	}
	#undef ls
	#undef rs
	#undef mid
	#undef lson
	#undef rson
}T;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);	cout.tie(NULL);
	cin>>n;
	rep(i,1,n)	cin>>a[i];
	cin>>q;
	flag = 1;
	rep(i,1,q)	cin>>l[i]>>r[i],flag&=(l[i] == r[i]),mx = max(mx,r[i]);
	if(flag == 1){
		rep(_,1,q){
			T.build(1,1,n);
			int len = l[_];
			int sum = 0;
			rep(i,1,len)	sum+=a[i];
			T.update(1,1,n,1,len,sum);
			rep(i,len+1,n){
				sum+=a[i];
				sum-=a[i-len];
				T.update(1,1,n,i-len+1,i,sum);
			}
			ans = 0;
			rep(i,1,n) ans = ans^((unsigned long long)(1ull*i*T.query(1,1,n,i)));
			cout<<ans<<"\n"; 
		}
	}
	else if(mx<=32){
		rep(_,1,32){
			T.build(1,1,n);
			int len = _;
			int sum = 0;
			rep(i,1,len)	sum+=a[i];
			T.update(1,1,n,1,len,sum);
			rep(i,len+1,n){
				sum+=a[i];
				sum-=a[i-len];
				T.update(1,1,n,i-len+1,i,sum);
			}
			rep(i,1,n)	b[i][_] = T.query(1,1,n,i);
		}
		rep(_,1,q){
			ans = 0;
			rep(i,1,n){
				int c = -inf;
				rep(j,l[_],r[_]){
					c = max(c,b[i][j]);
				}
				ans = ans^((unsigned long long)(1ull*i*c));
			}
			cout<<ans<<"\n";
		}
	}
	else{
		B = sqrt(n);
		cnt = (n+B-1)/B;
		rep(i,1,cnt){
			L[i] = R[i-1]+1;
			R[i] = L[i]+B-1;
		}
		R[cnt] = n;
		rep(i,1,cnt)	rep(j,L[i],R[i])	pos[j] = i;
		rep(__,1,cnt){
			T.build(1,1,n);
			rep(_,L[__],R[__]){
				int len = _;
				int sum = 0;
				rep(i,1,len)	sum+=a[i];
				T.update(1,1,n,1,len,sum);
				rep(i,len+1,n){
					sum+=a[i];
					sum-=a[i-len];
					T.update(1,1,n,i-len+1,i,sum);
				}
			}
			rep(i,1,n)	d[i][__] = T.query(1,1,n,i);
		}
		rep(__,1,q){
			int pl = pos[l[__]]+1;
			int pr = pos[r[__]]-1;
			rep(i,1,n)	e[i] = -inf;
			rep(i,1,n)	rep(j,pl,pr)	e[i] = max(e[i],d[i][j]);
			T.build(1,1,n);
			if(pos[l[__]] == pos[r[__]]){
				rep(_,l[__],r[__]){
					int len = _;
					int sum = 0;
					rep(i,1,len)	sum+=a[i];
					T.update(1,1,n,1,len,sum);
					rep(i,len+1,n){
						sum+=a[i];
						sum-=a[i-len];
						T.update(1,1,n,i-len+1,i,sum);
					}
				}
			}
			else{
				rep(_,l[__],R[pl-1]){
					int len = _;
					int sum = 0;
					rep(i,1,len)	sum+=a[i];
					T.update(1,1,n,1,len,sum);
					rep(i,len+1,n){
						sum+=a[i];
						sum-=a[i-len];
						T.update(1,1,n,i-len+1,i,sum);
					}
				}
				rep(_,L[pr+1],r[__]){
					int len = _;
					int sum = 0;
					rep(i,1,len)	sum+=a[i];
					T.update(1,1,n,1,len,sum);
					rep(i,len+1,n){
						sum+=a[i];
						sum-=a[i-len];
						T.update(1,1,n,i-len+1,i,sum);
					}
				}	
			}
			rep(i,1,n)	e[i] = max(e[i],T.query(1,1,n,i));
			ans = 0;
			rep(i,1,n) ans = ans^((unsigned long long)(1ull*i*e[i]));
			cout<<ans<<"\n"; 
		}
	}
	return 0;
}
