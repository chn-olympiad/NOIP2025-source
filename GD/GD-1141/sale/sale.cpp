#include<bits/stdc++.h>
using namespace std;
#define ll long long
bool cmp(double x,double y){
	return x > y;
}
int main(){
//	ios::sync_with_stdio(0);
//	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		ll a[101];
		double w[101];
		int n,m;cin>>n>>m;
		int sum=0;
		int ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=0;i<=(1<<n);i++){
			int m0=m;
			sum=0;
			if(i&1) continue;
			for(int j=1;j<=n;j++){
				w[j]=(1.0*a[j]/(i&(1<<j)+1));
			}
			sort(w+1,w+1+n,cmp);
			for(int j=1;j<=n;j++){
				if(i&(1<<j)+1 > m) break;
				m0-=(i&(1<<j)+1);
				sum+=a[j];
			}
			ll dp[101];
			dp[0]=0;
			for(int j=1;j<=n;j++){
				for(int k=m;k>=(i&(1<<j)+1);k--){
					dp[k]=max(dp[k],dp[k-(i&(1<<j)+1)]+a[j]);
				}
			}
			if(dp[m]!=sum) ans++;
		}
		cout<<(1<<n)-ans<<endl;
	}
	return 0;
}
