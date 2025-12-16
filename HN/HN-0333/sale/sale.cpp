#include<bits/stdc++.h>
#define ll long long
using namespace std;
#define fi first
#define sc second
#define pb push_back
#define pii pair<int,int>
#define pdd pair<double,double>
#define ull unsigned long long
#define i128 __int128
#define umap unordered_map
#define mset multiset
#define pq priority_queue
#define fixs fixed<<setprecision
#define FileIn(x) freopen(x".in","r",stdin)
#define FileOut(x) freopen(x".out","w",stdout)
#define FileIO(x) FileIn(x),FileOut(x)
const int maxn=5000+10;
const int inf=2e9+10;
const int mod=998244353;
int n,m,a[maxn],c[maxn][maxn];
namespace Solve1{
	bool chk(vector<pii> vec){
		sort(vec.begin(),vec.end(),[](pii x1,pii x2){return (x1.fi/x1.sc==x2.fi/x2.sc)?x1.fi>x2.fi:x1.fi/x1.sc>x2.fi/x2.sc;});
		vector<pii> v1,v2;
		int lst=m;
		for(pii p:vec){
			if(lst<p.sc) v1.pb(p);
			else v2.pb(p),lst-=p.sc;
		}
		ll maxx=-inf,min1=inf,min2=inf;
		for(pii p:v1) maxx=max(maxx,(ll)p.fi);
		for(pii p:v2) if(p.sc==1) min2=min(min2,(ll)p.fi),(min1>min2&&(swap(min1,min2),1));
		if(lst==1) return maxx<=min1;
		return (maxx<=min1+min2);
	}
	void solve(){
		int res=0;
		for(int i=0;i<(1<<n);i++){
			vector<pii> vec;
			for(int j=0;j<n;j++) vec.pb({a[j+1],1+((i>>j)&1)});
			res+=chk(vec);
		}
		cout<<res<<endl;
	};
}
namespace Solve2{
	bool chk(){
		for(int i=1;i<n;i++) if(a[i]!=a[i+1]) return 0;
		return 1;
	}
	void solve(){
		int pw=1;
		for(int i=1;i<=n;i++) pw=(pw+pw)%mod;
		cout<<pw<<endl;
	};
}
void solve(){
	cin>>n>>m,a[n+1]=-inf;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]*=2;
	sort(a+1,a+n+1,greater<int>());
	if(Solve2::chk()) Solve2::solve();
	else Solve1::solve();
}
int main(){
	FileIO("sale");
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c=0,t=1;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
