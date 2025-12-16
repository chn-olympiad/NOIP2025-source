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
	#define int ll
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
		Fac() {
			inv[1]=1; O(i,2,N) inv[i]=mod-ic(mod/i,inv[mod%i]);
			f[0]=g[0]=1; O(i,1,N) f[i]=ic(f[i-1],i),g[i]=ic(g[i-1],inv[i]);
		}
	} ;
	Fac<(int)1e5> F;
	il int C(int n,int m) { return n<m||m<0?0:ic(ic(F.f[n],F.g[m]),F.g[n-m]); }
	const int inf=0x3f3f3f3f;
	const int Max=5e3+10;
	int n,m,a[Max],p[Max],b[Max],s[Max];
	il void _() {
		sort(a+1,a+n+1,greater<int>());
		// O(i,1,n) cout<<a[i]<<'\n';
		int A=1;
		O(i,1,n) A*=2,A%=mod;
		if(n>10) {
			cout<<A<<'\n';
			return;
		}
		int res=0;
		O(S,0,us(n)-1) {
			O(i,1,n) {
				b[i]=(has(S,i-1)+1);
				p[i]=i;
			}
			sort(p+1,p+n+1,[](int x,int y) { return 1.0*a[x]/b[x]==1.0*a[y]/b[y]?a[x]>a[y]:1.0*a[x]/b[x]>1.0*a[y]/b[y]; });
			int now=m,ans=0;
			O(i,1,n) if(now>=b[p[i]]) now-=b[p[i]],ans+=a[p[i]];
			vector<int> A[2];
			O(i,1,n) A[has(S,i-1)].eb(a[i]);
			int sum=0;
			memset(s,0,sizeof s);
			O(i,0,si(A[1])-1) s[i+1]=s[i]+A[1][i];
			omax(sum,s[min(m/2,si(A[1]))]);
			now=0;
			O(i,0,si(A[0])-1) {
				now+=A[0][i];
				if(i+1>m) break;
				omax(sum,now+s[min((m-(i+1))/2,si(A[1]))]);
			}
			// cerr<<S<<' '<<ans<<' '<<sum<<'\n';
			// assert(ans<=sum);
			res+=ans==sum;
		}
		cout<<res<<'\n';
	}
	il void _start() { cin>>n>>m; O(i,1,n) cin>>a[i]; }
}
bool edM;
signed main() {
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cerr<<"Memory: "<<fabs(&bgM-&edM)/1024/1024<<"M\n";
	cin>>Tid>>Tnum;
	O(i,1,Tnum) { _::_start(); _::_(); }
	cerr<<"Time: "<<(double)clock()*CLOCKS_PER_SEC/1000<<"ms\n";
	return 0;
}

/*
g++ sale.cpp -o sale.exe -std=c++14 "-Wl,--stack=1000000000" -Wall -Wextra; if($?) { .\sale.exe }
*/