#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=998244353;
ll c,T;
ll n,m,ans;
ll a[5010];
struct Node{
	ll a,b;
	bool operator<(const Node &t) const{
		if(a*t.b==b*t.a) return a>=t.a;
		return a*t.b>b*t.a;
	}
}candy[5010];
ll dp[10010];
void check(ll x){
	for(ll j=0;j<n;j++){
		candy[j+1].a=a[j+1];
		if((x>>j)&1){
			candy[j+1].b=2;
		}else{
			candy[j+1].b=1;
		}
	}
	sort(candy+1,candy+n+1);
	for(ll i=0;i<=m;i++) dp[i]=0;
//	ll maxn=0;
	for(ll i=1;i<=n;i++){
		for(ll j=m;j>=candy[i].b;j--){
			dp[j]=max(dp[j],dp[j-candy[i].b]+candy[i].a);
//			maxn=max(maxn,dp[j]);
//			cout<<dp[j]<<" ";
		}
//		cout<<"\n";
	}
	ll lns=m,sum=0;
	for(ll i=1;i<=n;i++){
		if(candy[i].b<=lns){
			sum+=candy[i].a;
			lns-=candy[i].b;
		}
	}
//	cout<<sum<<" "<<dp[m]<<"\n";
	if(sum==dp[m]){
		cout<<x<<"\n";
		ans=(ans+1)%MOD;
	}
}
ll qp(ll x,ll y){
	if(y==0) return 1;
	ll sum=1;
	while(y){
		if(y&1) sum=sum*x%MOD;
		x=x*x%MOD;
		y>>=1;
	}
	return sum%MOD;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
//	cout<<qp(2,1000)<<"\n";
	while(T--){
		ans=0;
		cin>>n>>m;
//		cout<<n<<"\n";
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c<=5){
			for(ll i=0;i<(1ll<<n);i++){
//				cout<<i<<" "<<(1ll<<n)<<"\n";
				check(i);
			}
			cout<<ans<<"\n";
		}else if((c>=7 && c<=9) || (c>=14 && c<=15)){
			sort(a+1,a+n+1,greater<ll>());
			for(ll i=2;i<=n;i++){
				if(a[1]<a[i]*2){
//				cout<<i<<"\n";
					ll l=i+1,r=n,rec=n+1;
					while(l<=r){
						ll mid=(l+r)>>1;
						if(a[i]+a[mid]>=a[1]){
							rec=mid;
							l=mid+1;
						}else{
							r=mid-1;
						}
					}
					if(rec==n+1) continue;
					ll p=(qp(2,rec-i)+MOD-1)%MOD;
					ll q=qp(2,n-rec)*p%MOD;
//					cout<<q<<"\n";
					ans=(ans+q)%MOD;
				}else{
					ll q=qp(2,n-i);
//					cout<<q<<"\n";
					ans=(ans+qp(2,n-i))%MOD;
				}
			}
			cout<<(ans+qp(2,n-1)+1)%MOD<<"\n"; 
		}else if(c==16 || c==18){
			cout<<pow(2,n)<<"\n";
		}else if(c==17){
			sort(a+1,a+n+1);
			ans=qp(2,n);
//			cout<<a[1]<<" "<<a[2]<<"\n";
			if(a[1]<a[2] && a[1]*2>a[2]) ans=(ans+MOD-1)%MOD;
			cout<<ans<<"\n";
		}
	}
	return 0;
}
