#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=19,TN=29,NINF=-1e18;
ll a[N],w[N],id[N],dp[N][TN];
bool cmp(const ll&i1,const ll&i2){
	ll v1=a[i1]*2/w[i1],v2=a[i2]*2/w[i2];
	return v1>v2||(v1==v2&&a[i1]>a[i2])||(v1==v2&&a[i1]==a[i2]&&i1<i2);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cout<<clock()<<"\n";
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll n,m;
		cin>>n>>m;
		if(n>10){
			cout<<"wo bu hui\n";
			continue;
		}
//		cout<<n<<" "<<m<<"\n";
		for(ll i=1;i<=n;i++){
//			cout<<"cin "<<i<<"\n";
		    cin>>a[i];
//		    cout<<i<<" "<<a[i]<<"\n";
		}
		ll ans=0;
//		cout<<"start check\n";
		for(ll i=0;i<(1<<n);i++){
//			cout<<i<<"\n";
			for(ll j=0;j<n;j++)w[n-j]=((i>>j)&1)+1;
//			for(ll j=1;j<=n;j++)cout<<w[j]<<" ";
//			cout<<"\n";
			for(ll j=1;j<=n;j++)id[j]=j;
			sort(id+1,id+1+n,cmp);
//			cout<<"sort\n";
			ll buy=0,mon=m;
			for(ll j=1;j<=n;j++){
				ll u=id[j];
				if(mon>=w[u])buy+=a[u],mon-=w[u];
			}
//			cout<<"moni "<<buy<<"\n";
			for(ll j=0;j<=n;j++)
			    for(ll k=0;k<=m;k++)dp[j][k]=NINF;
			dp[0][0]=0;
			for(ll j=0;j<n;j++){
				for(ll k=0;k<=m;k++){
					if(dp[j][k]==NINF)continue;
					dp[j+1][k]=max(dp[j+1][k],dp[j][k]);
					if(k+w[j+1]<=m)dp[j+1][k+w[j+1]]=max(dp[j+1][k+w[j+1]],dp[j][k]+a[j+1]);
//					cout<<j<<" "<<k<<" "<<dp[j][k]<<" "<<dp[j+1][k]<<" "<<dp[j+1][k+w[j+1]]<<"\n";
				}
			}
//			cout<<"dp:\n";
//			for(ll j=1;j<=n;j++){
//				for(ll k=0;k<=m;k++)cout<<dp[j][k]<<" ";
//				cout<<"\n";
//			}
			if(buy==*max_element(dp[n],dp[n]+m+1))ans++;
		}
//		cout<<ans<<"\n";
	}
	cout<<clock();
	return 0;
}
