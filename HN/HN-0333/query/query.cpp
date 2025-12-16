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
const int maxn=5e4+10,maxq=1024+10;
bool st;
int n,q,a[maxn],l[maxq],r[maxq];
ll s[maxn];
struct MonotonousQueue{
	int idl,idr,l,r,q[maxn];
	ll a[maxn];
	void init(){
		idl=idr=r=0,l=1;
	}
	void push(ll x){
		a[++idr]=x;
		while(l<=r&&a[q[r]]<x) r--;
		q[++r]=idr;
	}
	void pop(){
		idl++;
		while(q[l]<=idl) l++;
	}
	ll query(){
		return a[q[l]];
	}
}qu;
namespace Solve1{
	bool chk(){
		for(int i=1;i<=q;i++) if(l[i]!=r[i]) return 0;
		return 1;
	}
	ull f(int k){
		qu.init();
		ull res=0;
		for(int i=1;i<=n;i++){
			if(i+k-1<=n) qu.push(s[i+k-1]-s[i-1]);
			if(i-k>=1) qu.pop();
			res^=1ull*i*qu.query();
		}
		return res;
	}
	void solve(){
		for(int i=1;i<=q;i++) cout<<f(l[i])<<endl;
	}
}
namespace Solve2{
	ll maxx[maxn][33][33];
	bool chk(){
		for(int i=1;i<=q;i++) if(r[i]>32) return 0;
		return 1; 
	}
	void solve(){
		int o=min(n,32);
		for(int k=1;k<=o;k++){
			qu.init();
			for(int i=1;i<=n;i++){
				if(i+k-1<=n) qu.push(s[i+k-1]-s[i-1]);
				if(i-k>=1) qu.pop();
				maxx[i][k][k]=qu.query();
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=o;j++){
				for(int k=j+1;k<=o;k++) maxx[i][j][k]=max(maxx[i][j][k-1],maxx[i][k][k]);
			}
		}
		for(int i=1;i<=q;i++){
			ull s=0;
			for(int j=1;j<=n;j++) s^=1ull*j*maxx[j][l[i]][r[i]];
			cout<<s<<endl;
		}
	};
}
namespace Solve3{
	struct STtable{
		ll st[maxn][20];
		int f(int x,int y){
			return max(x,y);
		}
		void init(int n,ll *a){
			for(int i=1;i<=n;i++) st[i][0]=a[i];
			for(int i=1;(1<<i)<=n;i++){
				for(int j=1;j+(1<<i)-1<=n;j++) st[j][i]=f(st[j][i-1],st[j+(1<<(i-1))][i-1]);
			}
		}
		ll query(int l,int r){
			int k=__lg(r-l+1);
			return f(st[l][k],st[r-(1<<k)+1][k]);
		}
	}st;
	ll res[3005][3005];
	ull ans[maxq];
	void solve(){
		for(int k=1;k<=n;k++){
			qu.init();
			for(int i=1;i<=n;i++){
				if(i+k-1<=n) qu.push(s[i+k-1]-s[i-1]);
				if(i-k>=1) qu.pop();
				res[i][k]=qu.query();
			}
		}
		for(int i=1;i<=n;i++){
			st.init(n,res[i]);
			for(int j=1;j<=q;j++) ans[j]^=1ull*i*st.query(l[j],r[j]);
		}
		for(int i=1;i<=q;i++) cout<<ans[i]<<endl;
	};
}
bool ed;
void solve(){
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;i++) cin>>l[i]>>r[i];
	if(Solve1::chk()) Solve1::solve();
	else if(Solve2::chk()) Solve2::solve();
	else Solve3::solve();
	//cerr<<abs(&st-&ed)/1024.0/1024.0<<"MB"<<endl;
}
int main(){
	FileIO("query");
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t=1;
	//cin>>t;
	while(t--) solve();
	return 0;
}
