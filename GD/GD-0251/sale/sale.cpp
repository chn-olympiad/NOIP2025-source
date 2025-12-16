#include<bits/stdc++.h>
#define int long long
using namespace std;
void solve1(){
	int n,m; cin>>n>>m;
	vector<int> a(n+1,0);
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a.begin()+1,a.end());
	int ans=0;
	for(int sta=0;sta<(1<<n);sta++){
		vector<int> dp(m+1,0);
		vector<pair<int,int>> vec;
		for(int i=1;i<=n;i++){
			vec.push_back({a[i]*(((sta>>(i-1))&1)?1:2),i});
		}
		sort(vec.begin(),vec.end(),greater<pair<int,int>>());
		for(auto tmp:vec){
			int i=tmp.second;
			int num=(((sta>>(i-1))&1)?2:1);
			for(int j=m;j>=num;j--){
				dp[j]=max(dp[j],dp[j-num]+a[i]);
			}
		}
		int cur=m;
		int res=0;
		for(auto tmp:vec){
			int u=tmp.second;
			int num=(((sta>>(u-1))&1)?2:1);
			if(cur>=num){
				cur-=num;
				res+=a[u];
			}
		}
		if(res<dp[m]){
			cout<<dp[m]<<" "<<res<<"\n";
			for(int i=0;i<n;i++){
				if((sta>>i)&1) cout<<"2 ";
				else cout<<"1 ";
			}
			cout<<"\n"; ans++;
		}
	}
	cout<<"\n"<<(1<<n)-ans<<"\n";
}
void solve(){
	solve1();
//	solve2();
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c,t; cin>>c>>t;
	while(t--) solve();
	return 0;
}
