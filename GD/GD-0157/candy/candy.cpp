#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5+10,INF = 1e18;
int n,m,x[N],y[N],mn = INF,ans;
vector<int> v;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
	v.push_back(0ll);
	for(int i=1;i<=n;i++){
		mn = min(mn,x[i]+y[i]);
		if(x[i]<=y[i]) v.push_back(x[i]);
	}
	sort(v.begin(),v.end());
	int len = v.size()-1;
	for(int i=1;i<=len;i++) v[i]+=v[i-1];
	ans = (m/mn)*2ll;
	for(int i=1;i<=len;i++) ans = max(ans,i+((m-v[i])/mn)*2ll);
	cout<<ans;
	return 0;
} 
