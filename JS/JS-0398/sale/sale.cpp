#include<bits/stdc++.h>
using namespace std;
#define N 5010
#define mod 998244353
#define inf 0x3f3f3f3f3f3f3f3f
#define int long long
int a[N];
pair<int,int> s[N];
bool cmp(pair<int,int> a,pair<int,int> b){
	if(a.first==b.first) return a.second>b.second;
	return a.first>b.first;
}
int dp[N];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T,n,m,ans;
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a[i]=a[i]*2ll;
		}
		sort(a+1,a+n+1,greater<int>());
		int ans=0;
		for(int i=0;i<(1<<n);i++){
			int mi=0,ma=0,cnt=0;
			for(int j=1;j<=n;j++){
				if(i&(1<<(j-1))) s[j]={a[j]/2,2};
				else s[j]={a[j],1};
			}
			for(int j=1;j<=m;j++) dp[j]=-inf;
			dp[0]=0;
			for(int j=1;j<=n;j++){
				for(int k=m;k>=s[j].second;k--){
					dp[k]=max(dp[k],dp[k-s[j].second]+s[j].first*s[j].second);
					ma=max(ma,dp[k]);
				}
			}
			sort(s+1,s+n+1,cmp);
			cnt=0;
			for(int j=1;j<=n;j++){
				if(cnt+s[j].second<=m){
					cnt+=s[j].second;
					mi+=s[j].first*s[j].second;
				}
			}
			if(ma==mi) ans++;
		}
		cout<<ans<<"\n";
	}
	return 0;
}