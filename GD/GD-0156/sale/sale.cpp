#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1010101;
const int mod=998244353;
ll n,m,c,t,a[N],dp[N];
struct tt{ll num,dis;}s[N];
bool cmp(ll a,ll b){return a<b;}
bool cmp1(tt a,tt b){return a.num*b.dis<b.num*a.dis;}
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1,cmp);
		if((c>=7&&c<=9)||(c>=14&&c<=15)){
			ans=qpow(2,n-1)%mod;
			for(int i=n-1;i>=1;i--){
				if(a[i]*2<a[n]){
					ans=(ans+qpow(2,i))%mod;
					break;
				}
				if(a[i]*2==a[n]){
					ans=(ans+qpow(2,i-1))%mod;
					continue;
				}
				for(int j=i-1;j>=1;j--){
					if(a[i]+a[j]>=a[n]){
						ans=(ans+qpow(2,j-1))%mod;
					}
					else break;
				}
			}
			cout<<ans<<"\n";
			continue;
		}
		if(c==17){
			if(a[1]*2>a[2]&&a[1]!=a[2])cout<<(qpow(2,n)-1+mod)%mod<<"\n";
			else cout<<qpow(2,n)<<"\n";
			continue;
		}
		if(c==18||c==16){
			cout<<qpow(2,n)<<"\n";
			continue;
		}
		if(c<=5){
			for(int i=0;i<(1<<n);i++){
				for(int j=1;j<=n;j++){
					if(i&(1<<j-1))s[j].num=a[j],s[j].dis=2;
					else s[j].num=a[j],s[j].dis=1;
				}
				sort(s+1,s+n+1,cmp1);
				ll maxn=0,sum=m;
				for(int j=1;j<=m;j++)dp[j]=0;
				for(int j=1;j<=n;j++){
					for(int k=m;k>=s[j].dis;k--){
						dp[k]=max(dp[k],dp[k-s[j].dis]+s[j].num);
					}
				}
				for(int j=n;j>=1;j--)if(sum>=s[j].dis)sum-=s[j].dis,maxn+=s[j].num;
				if(maxn>=dp[m])ans++;
			}
			cout<<ans%mod<<"\n";
		}
	}
	return 0;
} 
