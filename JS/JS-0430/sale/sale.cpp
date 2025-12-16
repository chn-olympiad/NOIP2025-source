#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int a[29];
void solve(){
	int cnt=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int s=0;s<(1<<n);s++){
		//cout<<endl;
        vector<pair<int,int>> ans;
        for(int i=0;i<n;i++){
            if(s&(1<<i)){
                ans.push_back({1,a[i+1]});
            }else{
                ans.push_back({2,a[i+1]});
            }
        }
        for(int i=0;i<n;i++){
                //cout<<ans[i].first<<" "<<ans[i].second<<endl;
            }
        sort(ans.begin(),ans.end(),[](pair<int,int> _x1,pair<int,int> _x2){
            if(_x1.second*_x2.first==_x2.second*_x1.first){
                return _x1.second>_x2.second;
            }else{
                return _x1.second*_x2.first>_x2.second*_x1.first;
            }
        });
        int w=m,sum=0;
        for(int i=0;i<n;i++){
            if(w>=ans[i].first){
                w-=ans[i].first;
                sum+=ans[i].second;
            }
        }
        //cout<<sum<<endl;
        int dp[29][29];
        memset(dp,0,sizeof dp);
        for(int i=1;i<=n;i++){
            for(int j=0;j<=m;j++){
                dp[i][j]=dp[i-1][j];
                if(j>=ans[i-1].first){
                    dp[i][j]=max(dp[i][j],dp[i-1][j-ans[i-1].first]+ans[i-1].second);
                }//cout<<dp[i][j]<<" ";
            }
           //cout<<endl;
        }
        if(max(dp[n][m],dp[n][m-1])<=sum){
            cnt++;
        }
    }
    cout<<cnt<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		solve();
	}
	return 0;
}
