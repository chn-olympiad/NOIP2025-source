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
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
}
template<typename T>inline void chkmax(T&x,const T&y){ x=max(x,y); }
template<typename T>inline void chkmin(T&x,const T&y){ x=min(x,y); }
const int maxn=10005,mod=998244353;
inline int qpow(int x,ll y){ int res=1;for(;y;y>>=1,x=1ll*x*x%mod)if(y&1)res=1ll*res*x%mod;return res; }
inline int add(int x,int y){ return x+y>=mod?x+y-mod:x+y; }
inline int sub(int x,int y){ return x>=y?x-y:x+mod-y; }
inline void inc(int&x,int y){ x=x+y>=mod?x+y-mod:x+y; }
inline void dec(int&x,int y){ x=x>=y?x-y:x+mod-y; }
int ifac[maxn],fac[maxn],pw[maxn];
void init(){
	const int N=5000;
	fac[0]=ifac[0]=1;
	F(i,0,N)pw[i]=qpow(2,i);
	F(i,1,N)fac[i]=1ll*fac[i-1]*i%mod,ifac[i]=qpow(fac[i],mod-2);
}
inline int C(int n,int m){
	if(n<m||n<0||m<0)return 0;
	return 1ll*fac[n]*ifac[n-m]%mod*ifac[m]%mod;
}
int testid;
int n,k,a[maxn];
array<int,4>b[maxn<<1];
int L[maxn],R[maxn],pre[maxn],suf[maxn];
void SOlve_(){
	cin>>n>>k;
	F(i,1,n)cin>>a[i];
	int ans=qpow(2,n),m=0;
	F(i,1,n){
		b[++m]={a[i],a[i],2,i};
		b[++m]={a[i]<<1,a[i],1,i};
	}
	sort(b+1,b+m+1),reverse(b+1,b+m+1);
	F(i,1,m)if(b[i][1]==1)L[b[i][2]]=i; else R[b[i][2]]=i;
	int res=0;
	pre[0]=0;
	F(x,1,m)pre[x]=pre[x-1]+(b[x][2]==2);
	F(x,1,m)if(b[x][2]==1){
		const int id=b[x][3];
		int num=0;
		F(i,1,x)if(b[i][2]!=2)++num;
		F(y,x+1,m)if(b[y][2]==2){
			const int to=b[y][3];
			if(a[to]<=a[id])break;
			inc(res,C(num-2,k-2-pre[y-1]));
		}
	}
	dec(ans,res);
	int mn=inf;
	F(i,1,n)chkmin(mn,a[i]);
	suf[m+1]=0;
	dF(i,m,1)suf[i]=suf[i+1]+(b[i][2]==1);
	vector<pii>vec;
	int tot=0;
	dF(i,m,1)if(b[i][2]==1)inc(tot,pw[suf[i+1]]),vec.push_back(mkp(a[b[i][3]],tot));
	if(mn<=5e8){
		F(x,1,m)if(b[x][2]==1){
			const int id=b[x][3];
			int num=0;
			F(i,1,x)if(b[i][2]!=2)++num;
			int p=-1;
			dF(y,m,x+1)if(b[y][2]==2){
				const int to=b[y][3];
				int sum=0;
				const int x=a[to]-a[id];
				while(p+1<SZ(vec)&&vec[p+1].fi<x)++p;
				if(p>=0)sum=vec[p].se;
				dec(ans,1ll*sum*C(num-2,k-2-pre[y-1])%mod);
			}
		}
	}
	cout<<ans<<'\n';
}
bool ED;
signed main(){
	fre(),ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int wzq=1;cin>>testid>>wzq,init();
	F(_,1,wzq)SOlve_();
}
// g++ B.cpp -o a -std=c++14 -O2