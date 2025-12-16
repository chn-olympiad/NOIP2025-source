#include<iostream>
#include<algorithm>
#include<queue>
#include<bitset>
auto III=freopen("query.in","r",stdin);
auto OOO=freopen("query.out","w",stdout);
auto SSS=std::cin.tie(0)->sync_with_stdio(0);
#define LL long long
#define pb push_back
#define vec vector
#define SIZ(x) (signed)((x).size())
#define RNG(x,l,r) &(x)[l], 1 + &(x)[r]
#define rep(i,l,r) for(signed i=(l), i##_=(r); i<=i##_; i++)
#define per(i,l,r) for(signed i=(l), i##_=(r); i>=i##_; i--)
void tomax(auto& x,auto&& y){ if(y>x) x=y; }
void tomin(auto& x,auto&& y){ if(y<x) x=y; }
using namespace std; namespace __{

#define int LL
constexpr int N=5e4+5, INF64=1LL<<61;
int n,Q;
int a[N],s[N];

unsigned LL cal(int u,int v){
	unsigned LL ans=0;
	rep(i,1,n){
		int res=-INF64;
		rep(l,1,i){
			rep(r,i,n){
				if(r-l+1<u || r-l+1>v) continue;
				tomax(res,s[r]-s[l-1]);
			}
		}
		// cout<<i<<' '<<res<<endl;
		ans^=(unsigned LL)i*res;
	}
	return ans;
}


void main(){
	// signed cse; for(cin>>cse; cse--; clear())
[&](){
	cin>>n;
	rep(i,1,n) cin>>a[i];
	rep(i,1,n) s[i]=s[i-1]+a[i];
	cin>>Q;
	rep(_,1,Q){
		int u,v; cin>>u>>v;
		auto res=cal(u,v);
		cout<<res<<'\n';
	}
}();}}
signed main(){__::main();return 0;}
