#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define uint unsigned
#define pb push_back
#define fi first
#define se second
#define mkp make_pair
#define pii pair<int,int>
#define inf 1000000000
#define infll 1000000000000000000ll
#define F(i,a,b) for(int i=(a),i##end=(b);i<=i##end;++i)
#define dF(i,a,b) for(int i=(a),i##end=(b);i>=i##end;--i)
#define SZ(x) ((int)x.size())
#define all(x) x.begin(),x.end()
using namespace std;
bool ST;
void fre(){
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
}
template<typename T>inline void chkmax(T&x,const T&y){ x=max(x,y); }
template<typename T>inline void chkmin(T&x,const T&y){ x=min(x,y); }
const int maxn=50005,mod=998244353;
int n,wzq;
ll a[maxn],b[maxn];
int stk[maxn],lst[maxn],nxt[maxn];
ll seq[1025][maxn];
int st[maxn][17];
inline int cmp(int x,int y){ return b[x]==b[y]?(x<y?x:y):(b[x]>b[y]?x:y); }
inline int qmax(int l,int r){
	int t=__lg(r-l+1);
	return cmp(st[l][t],st[r-(1<<t)+1][t]);
}
namespace seg{
	ll t[maxn<<1];
	inline void init(){
		F(i,1,n<<1)t[i]=-infll;
	}
	inline void upd(int l,int r,ll val){
		for(l+=n-1,r+=n-1;l<=r;l>>=1,r>>=1){
			if(l&1)chkmax(t[l++],val);
			if(!(r&1))chkmax(t[r--],val);
		}
	}
	inline ll qry(int x){
		ll res=-infll;
		for(x+=n-1;x;x>>=1)chkmax(res,t[x]);
		return res;
	}
}
vector<int>qu[maxn<<2];
void addquery(int o,int l,int r,int ql,int qr,int id){
	if(ql<=l&&qr>=r)return qu[o].push_back(id),void();
	int mid=(l+r)>>1;
	if(ql<=mid)addquery(o<<1,l,mid,ql,qr,id);
	if(qr>mid)addquery(o<<1|1,mid+1,r,ql,qr,id);
}
ll c[maxn];
void dododo(int o,int l,int r){
	if(l<r){
		int mid=(l+r)>>1;
		dododo(o<<1,l,mid),dododo(o<<1|1,mid+1,r);
	}
	if(qu[o].empty())return;
	vector<array<ll,3>>vec;
	auto chk=[&](int x,int y){ return y-x>=l&&y-x<=r; };
	F(x,0,n){
		int yl=x+l,yr=min(n,x+r);
		if(lst[x]>=0)chkmax(yl,lst[x]+r+1);
		if(yl>yr)continue;
		int p=qmax(yl,yr);
		for(;;){
			vec.push_back({x+1,p,b[p]-b[x]});
			if(p==yr)break;
			p=qmax(p+1,yr);
		}
	}
	seg::init();
	for(auto&[l,r,v]:vec)seg::upd(l,r,v);
	F(i,1,n)c[i]=seg::qry(i);
	for(int&id:qu[o]){
		F(i,1,n)chkmax(seq[id][i],c[i]);
	}
}
void SOlve_(){
	cin>>n;
	F(i,1,n)cin>>a[i],b[i]=b[i-1]+a[i];
	F(i,0,n)st[i][0]=i;
	F(j,1,16)F(i,0,n-(1<<j)+1)st[i][j]=cmp(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	int top=0;
	stk[top=0]=-1,lst[0]=-1,stk[++top]=0;
	F(i,1,n){
		for(;top&&b[stk[top]]>=b[i];--top);
		lst[i]=stk[top],stk[++top]=i;
	}
	stk[top=0]=n+1;
	dF(i,n,0){
		for(;top&&b[stk[top]]>=b[i];--top);
		nxt[i]=stk[top],stk[++top]=i;
	}
	cin>>wzq;
	F(i,1,wzq){
		int l,r;cin>>l>>r;
		addquery(1,1,n,l,r,i);
		F(j,1,n)seq[i][j]=-infll;
	}
	dododo(1,1,n);
	F(i,1,wzq){
		ull ans=0;
		F(j,1,n)ans^=((ull)j)*((ull)seq[i][j]);
		cout<<ans<<'\n';
	}
}
bool ED;
signed main(){
	fre(),ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int wzq=1;
	F(_,1,wzq)SOlve_();
	cerr<<"time used: "<<((double)clock()/CLOCKS_PER_SEC)<<endl;
	cerr<<"memory used: "<<(abs(&ST-&ED)/1024.0/1024.0)<<"MiB\n";
}
// g++ D.cpp -o a -std=c++14 -O2