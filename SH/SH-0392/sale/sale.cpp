#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll M=998244353;
ll C,T,n,m,a[5009];
ll qpow(ll a,ll b){
	if(!b) return 1;
	ll tmp=qpow(a,b/2);
	return tmp*tmp%M*(b%2?a:1)%M;
}
namespace A{
	void solve(){
		cout<<pow(2,n)<<endl;
	}
}//num.18 aka. 4pts
namespace BF{
	struct Thing{
		ll a,w;
	} x[19];
	bool cmp(const Thing &a, const Thing &b){
		return (1.0*a.a/a.w>1.0*b.a/b.w)||(1.0*a.a/a.w==1.0*b.a/b.w&&a.a>b.a);
	}
	ll Rans,cnt,dp[29];
	void solve(){
		cnt=0;
		for(ll k=0;k<(1<<n);k++){
			Rans=0;
			for(int i=1;i<=n;i++){
				x[i].a=a[i];
				x[i].w=(k>>(i-1))%2+1;
//				cout<<x[i].w<<' ';
			}
//			cout<<endl;
			sort(x+1,x+n+1,cmp);
			ll mleft=m;
			for(int i=1;i<=n;i++){
				if(mleft>=x[i].w){
					mleft-=x[i].w;
					Rans+=x[i].a;
				}
			}
//			cout<<Rans<<endl;
			for(int j=0;j<=m;j++){
				dp[j]=0;
			}
			for(int i=1;i<=n;i++){
				for(int j=m;j>0;j--){
					if(j-x[i].w>=0) dp[j]=max(dp[j],dp[j-x[i].w]+x[i].a);
				}
			}
//			cout<<dp[m]<<endl;
			if(Rans==dp[m]) cnt++;
		}
		cout<<cnt<<endl;
	}
}//num.<5 aka. 20pts
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(C==18) A::solve(); else
	if(n<=10) BF::solve();
	}
	return 0;
}
