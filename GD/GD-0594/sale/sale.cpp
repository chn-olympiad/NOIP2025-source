#include<bits/stdc++.h>
#define maxn 5005
#define ll long long
#define mod 998244353
using namespace std;
ll n,m;
ll ca[maxn],wi[maxn];
double xv[maxn];
bool cmp(ll a,ll b){
	if(xv[a]>xv[b])return true;
	if(xv[a]==xv[b]&&ca[a]>ca[b])return true;
	if(xv[a]==xv[b]&&ca[a]==ca[b]&&a<b)return true;
	return false;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll CCC;cin>>CCC;
	ll T;cin>>T;
	while(T--){
		cin>>n>>m;
		vector<ll> cans;
		for(ll i=1;i<=n;i++){
			cin>>ca[i];
			cans.push_back(i);
		}
		ll res=0;
		for(ll tt=0;tt<(1LL<<n);tt++){
			for(ll i=0;i<n;i++){
				wi[i+1]=((tt>>i)&1)?2:1;
				xv[i+1]=ca[i+1]*1.0/(wi[i+1]*1.0);
			}
			sort(cans.begin(),cans.end(),cmp);
			vector<ll> dp(m+5);
			for(ll i=1;i<=n;i++){
				for(ll j=m;j>=wi[i];j--){
					dp[j]=max(dp[j],dp[j-wi[i]]+ca[i]);
				}
			}
			ll maxc=dp[m];
			ll tanc=0,left=m;
			for(ll c:cans){
				if(left<wi[c])continue;
				left-=wi[c];
				tanc+=ca[c];
			}
			if(tanc==maxc){
				res=(res+1)%mod;
			}
		}
		cout<<res<<"\n";
	}
	return 0;
}
