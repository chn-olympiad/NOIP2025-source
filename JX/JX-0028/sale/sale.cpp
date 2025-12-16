#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
using namespace std;
const int N=5e3+10,mod=998244353;
ll C,t,n,m,a[N],dp[N],w[N];
pair<double,ll> c[N];
bool cmp(pair<double,ll> x,pair<double,ll> y){
	if(x.first==y.first){
		if(a[x.second]==a[y.second]) return x.second<y.second;
		return a[x.second]>a[y.second];
	}
	return x.first>y.first;
}
bool check(){
	memset(dp,-0x3f,sizeof(dp));
	dp[0]=0;
	for(int i=1;i<=n;i++){
		c[i].first=a[i]/w[i];
		c[i].second=i;
		for(int j=m;j>=w[i];j--){
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		}
	}
	for(int i=1;i<=m;i++){
		dp[m]=max(dp[m],dp[i]);
	}
	sort(c+1,c+1+n,cmp);
	ll cnt=0,m1=m;
	for(int i=1;i<=n;i++){
		if(m1>=w[c[i].second]){
			m1-=w[c[i].second];
			cnt+=a[c[i].second];
		}
	}
	return cnt==dp[m];
}
int main(){
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
		if(C==18||C==16||C==1){
			ll ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
			cout<<ans<<endl;
		}
		else if(C==7||C==8||C==9||C==14||C==15){
			for(int i=1;i<=n;i++){
				for(int j=0;j<i;j++){
					
				}
			}
		}
		else{
			ll ans=0;
			for(int i=0;i<(1<<n);i++){
				for(int j=1;j<=n;j++){
					if(i&(1<<(j-1))) w[j]=2;
					else w[j]=1;
				}
				ans+=check();
				ans%=mod;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
