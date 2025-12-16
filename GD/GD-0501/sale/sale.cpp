#include<bits/stdc++.h>
using namespace std;
#define int long long

const int R=998244353,inf=0x3f3f3f3f3f3f3f3f;

int qpow(int x,int y){
	int res=1;
	for(;y;y>>=1,x=x*x%R) if(y&1) res=res*x%R;
	return res;
}

void solve(){
	int n,m,cnt=0;
	cin>>n>>m;
	vector<pair<int,int>> a(n);
	for(int i=0;i<n;i++) cin>>a[i].first;
	for(int i=0;i<1<<n;i++){
		int res=0,w=m;
		auto b=a;
		vector<vector<int>> dp(n+1,vector<int>(m+1,-inf));
		dp[0][0]=0;
		for(int j=0;j<n;j++) b[j].second=1+(bool)(1<<j&i);
		sort(b.begin(),b.end(),[](auto x,auto y){
			if(x.first*2/x.second!=y.first*2/y.second) return x.first*2/x.second>y.first*2/y.second;
			return x.first>y.first;
		});
		for(auto& at:b){
			if(at.second<=w){
				w-=at.second;
				res+=at.first;
			}
		}
		for(int j=0;j<n;j++){
			for(int k=0;k<=m;k++){
				if(dp[j][k]<0) continue;
				dp[j+1][k]=max(dp[j+1][k],dp[j][k]);
				if(k+b[j].second>m) continue;
				dp[j+1][k+b[j].second]=max(dp[j+1][k+b[j].second],dp[j][k]+b[j].first);
			}
		}
		if(*max_element(dp[n].begin(),dp[n].end())==res) cnt++;
	}
	cout<<cnt<<'\n';
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
