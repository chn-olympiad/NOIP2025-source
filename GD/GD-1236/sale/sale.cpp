#include<bits/stdc++.h>
using namespace std;
int T,n,m;
const int MOD=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>T>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>m;
		}
		long long ans=1ll;
		for(int i=1;i<=n;i++){
			ans*=2;
			ans%=MOD;
		}
		cout<<ans;
	}
	return 0;
}

