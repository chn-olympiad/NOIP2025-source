#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int n,m; cin>>n>>m;
	vector<pair<int,int>> vec;
	int mn=1e18,idx=0,idy=0;
	for(int i=1;i<=n;i++){
		int x,y; cin>>x>>y;
		vec.push_back({x,y});
		if(x+y<mn){
			mn=x+y; idx=x; idy=y;
		}
	}
	sort(vec.begin(),vec.end());
	int ans=(m/(idx+idy))*2+((m%(idx+idy))>=idx),cur=0;
	bool flag=1;
	for(int i=0;i<n;i++){
		int x=vec[i].first,y=vec[i].second;
		if(x>=idx+idy){
			cout<<ans<<"\n"; return 0;
		}
		if(x==idx&&y==idy&&flag) flag=0;
		else cur+=x;
		if(cur>m) continue;
		int res=i+flag+((m-cur)/(idx+idy))*2+(((m-cur)%(idx+idy))>=idx);
		ans=max(ans,res);
	}
	cout<<ans<<"\n";
	return 0;
}
