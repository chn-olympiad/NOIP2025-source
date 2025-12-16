#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define il inline
#define ep emplace
#define eb emplace_back
#define us(n) (1ll<<(n))
#define has(S,i) ((S)>>(i)&1)
#define si(V) ((int)(V).size())
#define O(i,l,r) for(int i=(l);i<=(r);++i)
#define U(i,r,l) for(int i=(r);i>=(l);--i)
using ll=long long; using ull=unsigned ll;
il auto &omax(auto &a,auto b) { return a=max(a,b); } 
il auto &omin(auto &a,auto b) { return a=min(a,b); }
bool bgM; int Tid=0,Tnum=1;
namespace _ {
	const int mod=998244353;
	il int ia(int a,int b) { return a+b<mod?a+b:a+b-mod; }
	il int ib(int a,int b) { return a-b<0?a-b+mod:a-b; }
	il int ic(int a,int b) { return (ll)a*b%mod; }
	il int &oa(int &a,int b) { return a=ia(a,b); }
	il int &ob(int &a,int b) { return a=ib(a,b); }
	il int &oc(int &a,int b) { return a=ic(a,b); }
	template<int N>
	struct Fac {
		int f[N+10],g[N+10],inv[N+10];
		il int C(int n,int m) { return n<m||m<0?0:ic(ic(f[n],g[m]),g[n-m]); }
		Fac() {
			inv[1]=1; O(i,2,N) inv[i]=mod-ic(mod/i,inv[mod%i]);
			f[0]=g[0]=1; O(i,1,N) f[i]=ic(f[i-1],i),g[i]=ic(g[i-1],inv[i]);
		}
	} ;
	#define int ll
	const ll inf=0x3f3f3f3f3f3f3f3f;
	const int Max=1e5+10;
	int n,m;
	struct node { int x,y; } a[Max];
	il void _() {
		int mn=inf;
		O(i,1,n) omin(mn,a[i].x+a[i].y);
		sort(a+1,a+n+1,[](node a,node b) { return a.x<b.x; });
		int ans=m/mn*2,sum=0;
		O(i,1,n) {
			sum+=a[i].x;
			if(sum>m) break;
			omax(ans,i+(m-sum)/mn*2);
		}
		cout<<ans<<'\n';
	}
	il void _start() { cin>>n>>m; O(i,1,n) cin>>a[i].x>>a[i].y; }
}
bool edM;
signed main() {
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cerr<<"Memory: "<<fabs(&bgM-&edM)/1024/1024<<"M\n";
	O(i,1,Tnum) { _::_start(); _::_(); }
	cerr<<"Time: "<<(double)clock()*CLOCKS_PER_SEC/1000<<"ms\n";
	return 0;
}

/*
g++ candy.cpp -o candy.exe -std=c++14 "-Wl,--stack=1000000000" -Wall -Wextra; if($?) { .\candy.exe }
*/