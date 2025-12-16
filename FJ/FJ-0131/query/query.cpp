#include<bits/stdc++.h>
using namespace std;
#define mod 998244353
#define N 50010
#define ultra unsigned long long

long long read(){
	long long res=0;char c=getchar();bool flag=0;
	while(c<'0'||c>'9'){
		flag|=(c=='-');
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=(res<<1)+(res<<3)+(c^48);
		c=getchar();
	}
	return res * ( flag ? -1 : 1 );
}

long long SMTres[N];
long long a[N],n,q,qesl[N],qesr[N];
bool flagA,flagB;
long long ansB[N][40];
long long ansSM[3010][3010];

struct SegmentTree{
	#define ls (p<<1)
	#define rs ((p<<1)|1)
	#define mid ((l+r)>>1)
	struct node{
		int l,r;
		long long lazy,maxx;
		void init(int ll,int rr){
			l=ll;
			r=rr;
			lazy=maxx=-1e16;
		}
		void update(long long num){
			lazy=max(lazy,num);
			maxx=max(maxx,num);
		}
	} T[N<<2];
	void pushdown(int p){
		if(T[p].lazy<=-1e15) return;
		T[ls].update(T[p].lazy);
		T[rs].update(T[p].lazy);
		T[p].lazy=-1e16;
	}
	void build(int p,int l,int r){
		if(r<l) return;
		T[p].init(l,r);
		if(l==r) return;
		build(ls,l,mid);
		build(rs,mid+1,r);
	}
	void modify(int p,int ml,int mr,long long num){
		if(mr<ml||T[p].r<ml||mr<T[p].l) return;
		if(num<=T[p].maxx) return;
		if(ml<=T[p].l&&T[p].r<=mr){
			T[p].update(num);
			return;
		}
		pushdown(p);
		modify(ls,ml,mr,num);
		modify(rs,ml,mr,num);
	}
	void query(int p){
		if(T[p].l==T[p].r){
			SMTres[T[p].l]=T[p].maxx;
			return;
		}
		pushdown(p);
		query(ls);
		query(rs);
	}
} T;

void spA(){
	for(int i=1;i<=n;++i)
		a[i]+=a[i-1];
	for(int atri=1;atri<=q;++atri){
		int L=qesl[atri],R=qesr[atri];
		T.build(1,1,n);
		for(int l=1,r=R;r<=n;++l,++r)
			T.modify(1,l,r,a[r]-a[l-1]);
		ultra ans=0;
		T.query(1);
		for(int i=1;i<=n;++i){
			ultra x=i,y=SMTres[i];
			ans=ans^(x*y);
		}
		printf("%llu\n",ans);
	}
}

void spB(){
	for(int i=1;i<=n;++i)
		a[i]+=a[i-1];
	for(int len=1;len<=32;++len){
		T.build(1,1,n);
		for(int l=1,r=len;r<=n;++l,++r)
			T.modify(1,l,r,a[r]-a[l-1]);
		T.query(1);
		for(int i=1;i<=n;++i)
			ansB[i][len]=SMTres[i];
	}
	for(int atri=1;atri<=q;++atri){
		int L=qesl[atri],R=qesr[atri];
		ultra ans=0;
		for(int i=1;i<=n;++i){
			long long res=-1e16;
			for(int j=L;j<=R;++j){
				res=max(res,ansB[i][j]);
			}
			ultra x=i,y=res;
			ans=ans^(x*y);
		}
		printf("%llu\n",ans);
	}
}

void Cecilia(){
	n=read();
	for(int i=1;i<=n;++i) 
		a[i]=read();
	q=read();
	flagA=flagB=1;
	for(int i=1;i<=q;++i){
		qesl[i]=read();
		qesr[i]=read();
		flagA&=(qesl[i]==qesr[i]);
		flagB&=(qesr[i]<=32);
	}
	if(flagA){
		spA();
		return;
	}
	if(flagB){
		spB();
		return;
	}
	for(int i=1;i<=n;++i)
		a[i]+=a[i-1];
	for(int len=1;len<=n;++len){
		T.build(1,1,n);
		for(int l=1,r=len;r<=n;++l,++r)
			T.modify(1,l,r,a[r]-a[l-1]);
		T.query(1);
		for(int i=1;i<=n;++i)
			ansSM[i][len]=SMTres[i];
	}
	for(int atri=1;atri<=q;++atri){
		int L=qesl[atri],R=qesr[atri];
		ultra ans=0;
		for(int i=1;i<=n;i++){
			long long res=-1e16;
			for(int j=L;j<=R;j++){
				res=max(res,ansSM[i][j]);
			}
			ultra x=i,y=res;
			ans=ans^(x*y);
		}
		printf("%llu\n",ans);
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int loli=1;
	while(loli--) Cecilia();
	return 0;
}

