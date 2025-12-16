#include<bits/stdc++.h>

using namespace std;
const int N=5e3+7;
const int mod=998244353;
#define int long long
int c,t,n,m,a[N],ans;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i = 1 ; i <= n ; i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1)
		ans=1;
		for(int i = 1 ; i <= n ; i++){
			ans*=2;
			ans%=mod;
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}

