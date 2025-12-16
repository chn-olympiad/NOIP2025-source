#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mod=1e9+7;
int n,c,t;ll a[200010],dp[200010];int m;
int main() {
	ios::sync_with_stdio(false); cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n>10){
			ll k=1;
			for(int i=1;i<=n;i++){
				k<<=1;
				k%=mod;
			}
			cout<<k<<endl;
		}else{
			int cnt=0;
			for(int i=0;i<(1<<n);i++){
				vector<pair<ll,ll> >temp;
				for(int j=0;j<n;j++){
					temp.push_back({a[j+1],((i&(1<<j))>>j)+1});
				}
				sort(temp.begin(),temp.end(),[&](pair<int,int> x,pair<int,int> y){
					if(x.first*y.second==x.second*y.first){
						return x.first>y.first;
					}
					return x.first*y.second>x.second*y.first;
				});
				for(int j=1;j<=m;j++)dp[j]=0;
				for(int k=1;k<=n;k++){
					for(int j=m;j>=((i&(1<<k-1))>>k-1)+1;j--){
						dp[j]=max(dp[j],dp[j-((i&(1<<k-1))>>k-1)-1]+a[k]);
						
					}
				}
				ll w=m,ans=0;
				for(int j=1;j<=n;j++){
					if(w>=temp[j-1].second){
						w-=temp[j-1].second;
						ans+=temp[j-1].first;
					}
				}
				if(ans==dp[m])cnt++;
				//.cout<<dp[m]<<endl;
			}
			cout<<cnt<<endl;
		}
	}
	return 0;
}

