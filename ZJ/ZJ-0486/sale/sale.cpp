#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll M=998244353;
ll c,t,n,m,a[5050];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		bool flag=true;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			if(i>1&&a[i-1]!=a[i]) flag=false;
		}
		if(flag){
			ll ans=1;
			for(ll i=1;i<=n;i++){
				ans*=2;
				ans%=M;
			}
			cout<<ans<<endl;
			continue;
		}
		
	}

	return 0;
}

