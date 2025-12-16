#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+10;
const ll inf=-0x3f3f3f3f3f3f3f3f;
int n,qwe;
ll a[N];

struct pow {
	int l,r;
} qq[1030];
struct nb {

	int num[70],len;
	void init() {
		memset(num,0,sizeof num);
		len=0;
	}
	void mi2() {
		for(int i=1; i<=64; ++i) {
			num[i]*=2;
		}
		for(int i=1; i<=64; ++i) {
			if(num[i]>=10) {
				num[i]-=10;
				num[i+1]++;
				len=i+1;
			} else if(num[i]) {
				len=i;
			}
		}
	}
	void plus(nb a) {
		for(int i=1; i<=64; ++i) {
			num[i]+=a.num[i];
			if(num[i]>=10) {
				num[i]-=10;
				num[i+1]++;
				len=i+1;
			} else if(num[i]) {
				len=i;
			}
		}
	}
	void print() {
		for(int i=len; i>=1; --i) {
			cout<<num[i];
		}
		cout<<endl;
	}
};
struct BIGnum {
	int num[70],len;
	void init2() {
		for(int i=0; i<=64; ++i)num[i]=0;
	}
	void init1() {
		len=64;
		num[64]=1;
		for(int i=0; i<=63; ++i)num[i]=0;
	}
	void init3(long long x) {
		for(int i=0; i<=63; ++i) {
			num[i]=x%2;
			if(num[i]==1)len=i;
			x/=2;
		}
	}
	void jian(BIGnum a) {
		for(int i=len; i>=0; --i) {
			if(num[i]>=a.num[i]) {
				num[i]-=a.num[i];
			} else {
				int now=i;
				while(now+1<=len&&!num[now]) {
					now++;
				}
				num[now]--;
				for(int j=now-1; j>=i; --j) {
					num[j]++;
				}
			}
		}
		int x=0;
		for(int i=0; i<=len; ++i) {
			if(num[i]==1)x=i;
		}
		len=x;
	}
	void yihuo(BIGnum a) {
		int op=0;
		for(int i=0; i<=max(a.len,len); ++i) {
			if(a.num[i]==num[i])num[i]=0;
			else num[i]=1,op=i;
		}
		len=op;
	}
	void calc() {
		nb res,sum;
		res.init();
		sum.init();
		res.num[1]=1;
		res.len=1;
		for(int i=0; i<=min(len,64); ++i) {
			if(num[i])sum.plus(res);
			res.mi2();
		}
		sum.print();
	}
	void print() {
		for(int i=0; i<=min(64,len); ++i) {
			cout<<num[i]<<" ";
		}
		cout<<endl;
	}
};
struct Segment_Tree {
#define ls o<<1
#define rs o<<1|1
	ll tr[N<<2],lazy[N<<2];
	void build(int o,int l,int r) {
		if(l==r)tr[o]=lazy[o]=inf;
		else {
			tr[o]=lazy[o]=inf;
			int mid=(l+r)>>1;
			build(ls,l,mid),build(rs,mid+1,r);
		}
	}
	void pushdown(int o) {
		tr[ls]=max(lazy[o],tr[ls]);
		tr[rs]=max(lazy[o],tr[rs]);

		lazy[ls]=max(lazy[o],lazy[ls]);
		lazy[rs]=max(lazy[o],lazy[rs]);
		lazy[o]=inf;
	}
	void modify(int o,int l,int r,int L,int R,ll x) {
		if(l==L&&r==R) {
			tr[o]=max(tr[o],x);
			lazy[o]=max(lazy[o],x);
		} else {
			if(lazy[o]!=inf)pushdown(o);
			int mid=(l+r)>>1;
			if(mid>=R)modify(ls,l,mid,L,R,x);
			else if(mid<L)modify(rs,mid+1,r,L,R,x);
			else modify(ls,l,mid,L,mid,x),modify(rs,mid+1,r,mid+1,R,x);
			tr[o]=max(tr[ls],tr[rs]);
		}
	}
	BIGnum query(int o,int l,int r) {
		if(l==r) {
			BIGnum op,ko;
			if(l*tr[o]>=0)op.init3(l*tr[o]);
			else {
				op.init1();
				long long x=l*tr[o]*(-1);
				ko.init3(x);
				op.jian(ko);
			}
			return op;
		} else {
			if(lazy[o])pushdown(o);
			int mid=(l+r)>>1;
			BIGnum x=query(ls,l,mid);
			x.yihuo(query(rs,mid+1,r));
			return x;
		}
	}
} T,TT[34];
namespace pts1 {
	void solve() {
		for(int w=1; w<=qwe; ++w) {
			int l=qq[w].l,r=qq[w].r;
			T.build(1,1,n);
			for(int len=l; len<=r; ++len) {
				ll sum=0;
				for(int i=1; i<=len; ++i) {
					sum+=a[i];
				}
				T.modify(1,1,n,1,len,sum);
				for(int i=len+1; i<=n; ++i) {
					sum=sum-a[i-len]+a[i];
					T.modify(1,1,n,i-len+1,i,sum);
				}
			}
			BIGnum x=T.query(1,1,n);
			x.calc();
		}
	}
}
BIGnum qquery(int o,int l,int r,int L,int R) {
	if(l==r) {
		BIGnum op,ko;
		ll ma=inf;
		for(int i=L; i<=R; ++i) {
			ma=max(ma,TT[i].tr[o]);
		}
		if(l*ma>=0)op.init3(l*ma);
		else {
			op.init1();
			long long x=l*ma*(-1);
			ko.init3(x);
			op.jian(ko);
		}
		return op;
	} else {
		for(int i=L; i<=R; ++i) {
			if(TT[i].lazy[o])TT[i].pushdown(o);
		}
		int mid=(l+r)>>1;
		BIGnum x=qquery(ls,l,mid,L,R);
		x.yihuo(qquery(rs,mid+1,r,L,R));
		return x;
	}
}
namespace pts2 {
	void solve() {
		for(int len=1; len<=min(n,32); ++len) {
			TT[len].build(1,1,n);
			ll sum=0;
			for(int i=1; i<=len; ++i) {
				sum+=a[i];
			}
			TT[len].modify(1,1,n,1,len,sum);
			for(int i=len+1; i<=n; ++i) {
				sum=sum-a[i-len]+a[i];
				TT[len].modify(1,1,n,i-len+1,i,sum);
			}
		}
		for(int i=1; i<=qwe; ++i) {
			BIGnum x=qquery(1,1,n,qq[i].l,qq[i].r);
			x.calc();
		}
	}
}
bool check() {
	for(int i=1; i<=qwe; ++i) {
		if(qq[i].l!=qq[i].r)return 0;
	}
	return 1;
}
bool check2(){
	
	for(int i=1; i<=qwe; ++i) {
		if(qq[i].r>32)return 0;
	}
	return 1;
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1; i<=n; ++i)scanf("%lld",&a[i]);
	scanf("%d",&qwe);
	for(int i=1; i<=qwe; ++i) {
		scanf("%d%d",&qq[i].l,&qq[i].r);
	}
	if(check())pts1::solve();
	else if(check2())pts2::solve();
	else pts1::solve();
}
