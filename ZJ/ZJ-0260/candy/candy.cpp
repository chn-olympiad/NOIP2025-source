#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,sum,ans,rest,now,p2=1e18;
vector<int> p1;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		p1.push_back(x);
		p2=min(p2,x+y);
	}
	sort(p1.begin(),p1.end());
	ans=2*(m/p2),rest=m-ans/2*p2,now=ans;
	for(int i=0;i<p1.size();i++){
		now++;
		rest-=p1[i];
		while(rest<0){
			now-=2;
			rest+=p2;
		}
		ans=max(ans,now);
	}
	cout<<ans<<"\n";
	return 0;
}