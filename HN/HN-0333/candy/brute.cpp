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
const int maxn=1e5+10;
struct node{
	int x,y,id;
	bool operator <(node _) const{
		if(x==_.x) return y>_.y;
		return x>_.x;
	}
};
int n,res,x[maxn],y[maxn],m;
pq<node> q;
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
	int res=0;
	for(int i=1;i<=n;i++) res=max(res,m/(x[i]+y[i])*2);
	cout<<res<<endl;
}
signed main(){
	FileIn("candy6");
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t=1;
	//cin>>t;
	while(t--) solve();
	return 0;
}
