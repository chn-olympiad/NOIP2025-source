#include<bits/stdc++.h>
#define int long long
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
const int maxn=1e6+10;
int n,x[maxn],y[maxn],m,res;
mset<int> s;
int f(int x,int sum){
	return x/sum*2+(x%sum>=*s.begin());
}
void solve(){
	cin>>n>>m,res=-1;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i],s.insert(x[i]);
	int minn=1e18,res=0,cnt=0;
	vector<pii> vec;
	for(int i=1;i<=n;i++) if(x[i]>=y[i]) minn=min(minn,x[i]+y[i]);
	for(int i=1;i<=n;i++) if(x[i]<y[i]) vec.pb({x[i],y[i]});
	sort(vec.begin(),vec.end()),res=f(m,minn);
	for(pii p:vec){
		if(m<p.fi) break;
		s.erase(s.find(p.fi)),s.insert(p.sc),m-=p.fi,cnt++;
		minn=min(minn,p.fi+p.sc),res=max(res,f(m,minn)+cnt);
	}
	cout<<res<<endl;
}
signed main(){
	FileIO("candy");
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t=1;
	//cin>>t;
	while(t--) solve();
	return 0;
}
