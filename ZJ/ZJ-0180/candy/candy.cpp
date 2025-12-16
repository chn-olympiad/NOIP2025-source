#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100100,inf=0x3fffffffffffffff;
int n,m,x[N],y[N],minn=inf,ans;
vector<int>vec;
signed main(){
	assert(freopen("candy.in","r",stdin));
	assert(freopen("candy.out","w",stdout));
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]+y[i]);
		vec.push_back(x[i]);
	}
	sort(vec.begin(),vec.end());
	ans=(m/minn)*2ll;
	for(int i=0,sum=0;i<vec.size();i++){
		sum+=vec[i];
		ans=max(ans,i+1ll+((m-sum)/minn)*2ll);
	}
	cout<<ans<<'\n';
	return 0;
}