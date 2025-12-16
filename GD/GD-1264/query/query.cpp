#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e4+5;
ll n,Q;
int dp[N][N],p[N],a[N];
//==================================================================
void Yu_chuli(){
	for(int i=1;i<=n;i++) p[i]=p[i-1]+a[i],dp[i][i]=a[i];
	for(int len=2;len<=n;len++){
		for(int i=1;i<=n-len+1;i++){
			ll j=len+i-1;
			dp[i][j]=max(dp[i][j-1],dp[i+1][j]);
			dp[i][j]=max(dp[i][j],p[j]-p[i-1]);
		}
	}
}
//==================================================================
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);	
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n<10000) Yu_chuli();
	cin>>Q;
	while(Q--){
		ll l,r;
		cin>>l>>r;
		if(r-l+1==1){
			ll ans=LLONG_MIN;
			for(int i=1;i<=n;i++) ans=max(ans,(ll)a[i]);
			ll res=ans;
			for(int i=1;i<=n;i++) res=(res^(i*ans));
			cout<<res<<'\n';
			continue;
		}
		ll len=r-l+1;
		int ans=INT_MIN;
		for(int i=1;i<=n-len+1;i++)
			ans=max(ans,dp[i][i+len-1]);
		ll res=0;
		res=(1*ans);
		for(int i=2;i<=n;i++) res=(res^((i*ans)));
		cout<<res<<'\n';
	}
	return 0;
}
