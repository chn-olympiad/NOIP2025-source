#define plus_cat "sale"
#include<bits/stdc++.h>
#define INF 0x3f3f3f3f
#define ll long long
#define RCL(a,b,c,d) memset(a,b,sizeof(c)*(d))
#define tomin(a,...) ((a)=min({(a),__VA_ARGS__}))
#define tomax(a,...) ((a)=max({(a),__VA_ARGS__}))
#define FOR(i,a,b) for(int i(a); i<=(int)(b); ++i)
#define DOR(i,a,b) for(int i(a); i>=(int)(b); --i)
#define EDGE(g,i,x,y) for(int i(g.h[x]),y(g[i].v); ~i; y=g[i=g[i].nxt].v)
using namespace std;
constexpr int N(5e3+10);

struct Ecat {
#define DE(...) E(#__VA_ARGS__,__VA_ARGS__)
	template<class T>void operator ()(const char *fmt,T a) { cerr<<fmt<<':'<<a<<".\n"; }
	template<class T,class...Types>void operator ()(const char *fmt,T a,Types...args) {
		while(*fmt^',')cerr<<*fmt++;
		return cerr<<':'<<a<<", ",(*this)(++fmt,args...);
	}
} E;

namespace Modular {
#define Mod 998'244'353
	int fac[N],ifac[N],pw[N];

	int add(int a,int b) { return a+b>=Mod?a+b-Mod:a+b; }
	int sub(int a,int b) { return a-b<0?a-b+Mod:a-b; }
	int mul(int a,int b) { return (ll)a*b%Mod; }
	int toadd(int &a,int b) { return a=add(a,b); }
	int tosub(int &a,int b) { return a=sub(a,b); }
	int tomul(int &a,int b) { return a=mul(a,b); }

	int C(int n,int m) { return n<m||n<0||m<0?0:mul(fac[n],mul(ifac[n-m],ifac[m])); }

	void Init(const int n=N-5) {
		fac[0]=1;
		FOR(i,1,n)fac[i]=mul(fac[i-1],i);
		ifac[n]=Pow(fac[n]);
		DOR(i,n,1)ifac[i-1]=mul(ifac[i],i);
		pw[0]=1;
		FOR(i,1,n)pw[i]=mul(2,pw[i-1]);
	}
} using namespace Modular;

int ID,Cas,n,m,ans;
int a[N];

namespace Sub5 {
	constexpr int N(10+10);
	int t1,t2;
	int id1[N],id2[N],w[N];
	struct node {
		ll a,w,id;
		friend bool operator <(node x,node y) {
			if((ll)x.a*y.w!=(ll)y.a*x.w)return (ll)x.a*y.w>(ll)y.a*x.w;
			if(x.a!=y.a)return x.a>y.a;
			return x.id<y.id;
		}
	} b[N],b1[N],b2[N];

	bool Check() { return ID<=5||n<=10; }

	void DFS(int u) {
		if(u>n) {
			// res
			int cur(m);
			ll res(0);
			FOR(i,1,n)b[i]= {a[i],w[i],i};
			sort(b+1,b+n+1);
			FOR(i,1,n)if(cur>=b[i].w)res+=b[i].a,cur-=b[i].w;
			// max
			ll mx(0);
			FOR(i,1,t1)b1[i]= {a[id1[i]],w[id1[i]],id1[i]};
			sort(b1+1,b1+t1+1);
			FOR(i,1,t1)b1[i].a+=b1[i-1].a;
			FOR(i,1,t2)b2[i]= {a[id2[i]],w[id2[i]],id2[i]};
			sort(b2+1,b2+t2+1);
			FOR(i,1,t2)b2[i].a+=b2[i-1].a;
			FOR(i,0,min(m,t1))tomax(mx,b1[i].a+b2[min(t2,(m-i)/2)].a);
			// count
			if(res==mx)toadd(ans,1);
			return;
		}
		w[u]=1,id1[++t1]=u,DFS(u+1),--t1;
		w[u]=2,id2[++t2]=u,DFS(u+1),--t2;
	}

	int Main() {
		DFS(1),printf("%d\n",ans);
		return 0;
	}
}

namespace SubA {
	bool Check() {
		if(ID==18)return 1;
		if(m==2*n-1)return 1;
		FOR(i,2,n)if(a[i]!=a[1])return 0;
		return 1;
	}

	int Main() {
		ans=1;
		FOR(i,1,n)tomul(ans,2);
		printf("%d\n",ans);
		return 0;
	}
}

int Main() {
	/*DE("Input");*/
	scanf("%d%d",&n,&m);
	FOR(i,1,n)scanf("%d",&a[i]);
	/*DE("Init");*/
	ans=0;
	sort(a+1,a+n+1,greater<>());
	/*DE("Subs");*/
	if(Sub5::Check())return Sub5::Main();
	if(SubA::Check())return SubA::Main();
	return 0;
}

signed main() {
#ifdef plus_cat
	freopen(plus_cat ".in","r",stdin),freopen(plus_cat ".out","w",stdout);
#endif
	scanf("%d%d",&ID,&Cas),Init();
	while(Cas--)Main();
	return 0;
}