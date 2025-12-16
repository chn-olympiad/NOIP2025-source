#include<bits/stdc++.h>
using namespace std;
#define N 50005
#define intl long long
#define inf (1e18)
#define For(i,a,b) for(intl i=a;i<=b;i++)
#define deo(i,a,b) for(intl i=a;i<=b;i++)
intl read() {
	intl x = 0, k = 1; char ch = getchar();
	while(!isdigit(ch)) {if(ch == '-') k = -1;ch=getchar();}
	while(isdigit(ch)) {x = (x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*k;
}
intl n,a[N],sum[N];
struct Seg{
	intl mx[N<<2], tag[N<<2];
	#define lc (p<<1)
	#define rc (p<<1|1)
	#define mid ((l+r)>>1)
	void pushdown(intl p) {
		if(tag[p] > -inf) {
			mx[lc] = max(mx[lc], tag[p]), mx[rc] = max(mx[rc], tag[p]);
			tag[lc] = max(tag[lc], tag[p]), tag[rc] = max(tag[rc], tag[p]);
			tag[p] = -inf;
		}
	}
	void build(intl p,intl l,intl r) {
		mx[p] = tag[p] = -inf;
		if(l == r) return ;
		build(lc,l,mid), build(rc,mid+1,r);
		mx[p] = max(mx[lc], mx[rc]);  
	}
	void updata(intl p,intl l,intl r,intl ll,intl rr,intl d) {
		if(rr < l || r < ll) return ;
		if(ll <= l && r <= rr) return mx[p] = max(d,mx[p]), tag[p] = max(tag[p],d),void();
		pushdown(p);
		updata(lc,l,mid,ll,rr,d), updata(rc,mid+1,r,ll,rr,d);
		mx[p] = max(mx[lc], mx[rc]);
	}
	intl query(intl p,intl l,intl r,intl ll,intl rr) {
		if(rr < l || r < ll) return -inf;
		if(ll <= l && r <= rr) return mx[p];
		pushdown(p);
		return max(query(lc,l,mid,ll,rr), query(rc,mid+1,r,ll,rr));
	}
//	intl tr[N<<2], pos[N<<2];
//	void build1(intl p,intl l,intl r) {
//		if(l == r) return tr[p] = sum[l], pos[p] = l, void();
//		build(lc,l,mid), build(rc,mid+1,r);
//		if(tr[lc] > tr[rc]) tr[p] = tr[lc], pos[p] = pos[lc]; 
//		else tr[p] = tr[rc], pos[p] = pos[rc]; 
//	}
//	pair<intl,intl> query1(intl p,intl l,intl r,intl ll,intl rr) {
//		if(rr < l || r < ll) return {-inf,0};
//		if(ll <= l && r <= rr) return {tr[p], pos[p]};
//		auto tmp1 = query1(lc,l,mid,ll,rr), tmp2 = query1(rc,mid+1,r,ll,rr);
//		if(tmp1.first == -inf) return tmp2;
//		if(tmp2.first == -inf) return tmp1;
//		if(tmp1.first > tmp2.first) return tmp1;
//		return tmp2; 
//	}
}seg;
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n = read();
	For(i,1,n) a[i] = read(), sum[i] = sum[i-1] + a[i];
	intl q = read();
	while(q--) {
		seg.build(1,1,n);
		intl l = read(), r = read();
		For(i,1,n) {
			For(j,i+l-1,min(i+r-1,n)) {
				seg.updata(1,1,n,i,j,sum[j] - sum[i-1]);
			}
//			auto qwe = seg.query1(1,1,n,i+l-1,min(i+r-1,n));
//			seg.updata(1,1,n,i,qwe.second,qwe.first - sum[i-1]);
		}
		unsigned long long ans = 0;
		For(i,1,n) ans ^= 1ull*seg.query(1,1,n,i,i)*i;
//			cout << seg.query(1,1,n,i,i) << " \n"[i == n];
		cout << ans << "\n";
	}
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

