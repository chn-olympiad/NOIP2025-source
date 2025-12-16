#include<bits/stdc++.h>
#define speed_up ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
#define endl "\n"
#define round(x,y) fixed<<setprecision(y)<<x
#define N 5005
#define M 998244353
using namespace std;
typedef long long ll;
ll ans,w[N];
struct cdy{
	ll val,idx;
}b[N];
ll a[N],dp[N][N];
bool cmp(cdy x,cdy y){
	return x.val>y.val||(x.val==y.val&&a[x.idx]>a[y.idx]);
}
ll solve(ll n,ll m){
	memset(dp,0,sizeof(dp));
	for(ll i=1;i<=n;i++){
		for(ll j=2*m;j>=0;j--){
			if(j>=w[b[i].idx]*2){
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[b[i].idx]*2]+a[b[i].idx]);
			}else{
				dp[i][j]=dp[i-1][j];	
			}
		}
	}
	return dp[n][2*m];
}
void find_ans(ll flor,ll n,ll m){
	if(flor>n){
		for(ll i=1;i<=n;i++){
			b[i].val=w[i]==2?a[i]:a[i]*2;
			b[i].idx=i;
		}
		ll truth=solve(n,m);
		ll res=0;
		sort(b+1,b+1+n,cmp);
		ll tmp=2*m;
		for(ll i=1;i<=n;i++){
			if(tmp>=w[b[i].idx]*2){
				tmp-=w[b[i].idx]*2;
				res+=a[b[i].idx];
			}
		}
		if(res==truth) ans=(ans+1)%M;
		return;
	}
	for(ll i=1;i<=2;i++){
		w[flor]=i;
		find_ans(flor+1,n,m);
	}
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	speed_up;
	ll C,T;
	cin>>C>>T;
	while(T--){
		ans=0;
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		memset(b,0,sizeof(w));
		ll n,m;
		cin>>n>>m;
		for(ll i=1;i<=n;i++) cin>>a[i];
		find_ans(1,n,m);
		cout<<ans%M<<endl;
	}
	return 0;
}
