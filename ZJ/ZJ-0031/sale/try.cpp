#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,j,k) for(int i=j;i<=k;++i)
#define per(i,j,k) for(int i=j;i>=k;--i)
int const N=5e3+10;
int n,m,a[N];
inline void solve(){
	cin>>n>>m;
	rep(i,1,n) cin>>a[i];
	sort(a+1,a+n+1,greater<>());
	//全部买下
	a[0]=1e18;
	int ans=0;
	rep(S,0,(1<<n)-1){
		vector<int>v1,v2;
		rep(i,1,n)
			if (S>>(i-1)&1) v2.push_back(i);
			else v1.push_back(i);
		vector< pair<int,int> >V;
		rep(i,1,n){
			int val=a[i];
			if (S>>(i-1)&1) val/=2;
			V.push_back({-val,i});
		}
		sort(V.begin(),V.end());
		int la1=0,la2=0,o=0,pp=-1,tag=1,vals=0;
		for (auto it:V){
			int id=it.second;
			if (S>>(id-1)&1){
				if (o+2>m){
					if (pp==-1) pp=id;
					continue;
				}
				o+=2,vals+=a[id];
			}else{
				if (o==m) break;
				++o,la2=la1,la1=id,vals+=a[id];
			}
		}
		if (pp!=-1){
			if (o<m) tag=a[pp]<=a[la1];
			else if (la2) tag=a[pp]<=a[la1]+a[la2];
		}
		if (tag){
			rep(i,1,n) cerr<<1+(S>>(i-1)&1)<<' ';
			cerr<<'\n';
		}
		ans+=tag;
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while (t--) solve();
	return 0;
}