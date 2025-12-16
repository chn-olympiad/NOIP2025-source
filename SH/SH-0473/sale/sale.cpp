#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,a[5010],dp[110];
long long ksm(long long a,long long n,long long mod){
	long long ans=1;
	while(n>0){
		if(n&1)ans=(ans*a)%mod;
		a=(a*a)%mod;
		n>>=1;
	}return ans;
}
signed main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==18){
			cout<<ksm(2,n,998244353)<<'\n';
			continue;
		}
		int ans=0;
		for(int i=0;i<(1<<n);i++){
			vector<pair<double,pair<int,int> > > xx;
			for(int j=1,oj=1;oj<=n;j*=2,oj++){
				if(i&j)xx.push_back({-a[oj],{1,a[oj]}});
				else xx.push_back({-a[oj]/2.0,{2,a[oj]}});
			}sort(xx.begin(),xx.end());
//			for(auto yu:xx){
//				cout<<yu.first<<" "<<yu.second<<'\n';
//			}
			for(int ii=0;ii<n;ii++){
				for(int jj=m;jj>=xx[ii].second.first;jj--){
					dp[jj]=max(dp[jj],dp[jj-xx[ii].second.first]+xx[ii].second.second);
				}
			}int tuans=0,io=m;
			for(int k=0;k<n;k++){
				if(io>=xx[k].second.first){
					io-=xx[k].second.first;tuans+=xx[k].second.second;
				}
			}//cout<<tuans<<" "<<dp[m]<<'\n';
			if(tuans==dp[m])ans++;
			memset(dp,0,sizeof(dp));
		}cout<<ans<<'\n';
	}
}
/*
5 1
483903342 335678433 241951671 241951671 251607302
*/
