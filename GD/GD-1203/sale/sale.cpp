#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
using ll=long long;
int n,m,a[N],w[N];
int c,t;
void solve(){
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>a[i];
	}
	ll ans=1;
	for (int i=1;i<=n;i++){
		ans*=2;
		ans%=mod;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
} 
