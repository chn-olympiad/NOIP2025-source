#define plus_cat "query"
#include<bits/stdc++.h>
#define INF 0x3f3f3f3f
#define LINF 0x3f3f3f3f3f3f3f3f
#define ll long long
#define ull unsigned long long
#define RCL(a,b,c,d) memset(a,b,sizeof(c)*(d))
#define tomin(a,...) ((a)=min({(a),__VA_ARGS__}))
#define tomax(a,...) ((a)=max({(a),__VA_ARGS__}))
#define FOR(i,a,b) for(int i(a); i<=(int)(b); ++i)
#define DOR(i,a,b) for(int i(a); i>=(int)(b); --i)
#define EDGE(g,i,x,y) for(int i(g.h[x]),y(g[i].v); ~i; y=g[i=g[i].nxt].v)
using namespace std;
constexpr int N(5e4+10),Qr(1024+10),lN(16),lV(lN+1);
bool MB;

struct Ecat {
#define DE(...) E(#__VA_ARGS__,__VA_ARGS__)
	template<class T>void operator ()(const char *fmt,T a) { cerr<<fmt<<':'<<a<<".\n"; }
	template<class T,class...Types>void operator ()(const char *fmt,T a,Types...args) {
		while(*fmt^',')cerr<<*fmt++;
		return cerr<<':'<<a<<", ",(*this)(++fmt,args...);
	}
} E;

int n,Q;
int a[N];
ll A[N];

ll ans[Qr][N];
struct Query {
	int L,R,idx;

	void Input(int i) { scanf("%d%d",&L,&R),idx=i; }
} Que[Qr];

void Output(ll *ans) {
	ull res(0);
	FOR(i,1,n)res^=(ull)i*(ull)ans[i];
	printf("%llu\n",res);
}

namespace Sub3 {
	constexpr int N(3000+10),lN(11),lV(lN+1);
	int Lg[N];
	ll mx[lV][N];

	bool Check() { return n<=3000&&Q<=50; }

	ll Max(int l,int r) {
		int x(Lg[r-l+1]);
		return max(mx[x][l],mx[x][r-(1<<x)+1]);
	}

	void Init(int len) {
		int _n(n-len+1);
		FOR(i,1,_n)mx[0][i]=A[i+len-1]-A[i-1];
		FOR(j,1,lN)FOR(i,1,_n-(1<<j)+1)mx[j][i]=max(mx[j-1][i],mx[j-1][i+(1<<(j-1))]);
	}

	void Solve(int len) {
		int _n(n-len+1);
		FOR(i,1,Q) {
			int L(Que[i].L),R(Que[i].R);
			if(len<L||len>R)continue;
			FOR(j,1,n)tomax(ans[i][j],Max(max(j-len+1,1),min(j,_n)));
		}
	}

	int Main() {
		/*DE("Init");*/
		FOR(i,2,n)Lg[i]=Lg[i>>1]+1;
		/*DE("Solve");*/
		FOR(len,1,n)Init(len),Solve(len);
		/*DE("Output");*/
		FOR(i,1,Q)Output(ans[i]);
		return 0;
	}
}

namespace Sub {
	void Init(int len,ll *ans) {
		int _n(n-len+1);
		static ll _A[N];
		FOR(i,1,_n)_A[i]=A[i+len-1]-A[i-1];
		int it(1),h(1),t(0);
		static int q[N];
		FOR(i,1,n) {
			if(i<=_n) {
				while(h<=t&&_A[q[t]]<_A[i])--t;
				q[++t]=i;
			}
			while(h<=t&&q[h]<i-len+1)++h;
			ans[i]=_A[q[h]];
		}
	}
	// SEG Sep
#define ls (p<<1)
#define rs (p<<1|1)
#define mid ((l+r)>>1)
	vector<int> vec[N<<2];

	void Insert(int L,int R,int d,int p=1,int l=1,int r=n) {
		if(L<=l&&r<=R)return vec[p].push_back(d);
		if(L<=mid)Insert(L,R,d,ls,l,mid);
		if(mid<R)Insert(L,R,d,rs,mid+1,r);
	}

	ll res[lV][N];

	void Sep(bool H=false,int dep=0,int p=1,int l=1,int r=n) {
		if(!vec[p].empty())H=true;
		if(l==r) {
			if(H)Init(l,res[dep]);
		} else {
			Sep(H,dep+1,ls,l,mid);
			if(H)FOR(i,1,n)res[dep][i]=res[dep+1][i];
			Sep(H,dep+1,rs,mid+1,r);
			if(H)FOR(i,1,n)tomax(res[dep][i],res[dep+1][i]);
		}
		for(int &q:vec[p])FOR(i,1,n)tomax(ans[q][i],res[dep][i]);
	}
#undef ls
#undef rs
#undef mid
	int Main() {
		/*DE("Insert");*/
		FOR(i,1,Q)Insert(Que[i].L,Que[i].R,i);
		/*DE("Sep");*/
		Sep();
		/*DE("Output");*/
		FOR(i,1,Q)Output(ans[i]);
		return 0;
	}
}

bool ME;
signed main() {
	cerr<<"M:"<<fabs(&ME-&MB)/1024.0/1024<<endl;
#ifdef plus_cat
	freopen(plus_cat ".in","r",stdin),freopen(plus_cat ".out","w",stdout);
#endif
	/*DE("Input");*/
	scanf("%d",&n);
	FOR(i,1,n)scanf("%d",&a[i]),A[i]=A[i-1]+a[i];
	scanf("%d",&Q);
	FOR(i,1,Q) {
		Que[i].Input(i);
		FOR(j,1,n)ans[i][j]=-LINF;
	}
	/*DE("Subs");*/
	if(Sub3::Check())return Sub3::Main();
	return Sub::Main();
}