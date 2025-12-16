#include<bits/stdc++.h>
using namespace std;
const long long N = 5e4 + 10,MOD = 998244353;
long long c,t,n,m;
long long a[N];
unsigned long long ans,cnt;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		bool f = 1;
		ans = 1;
		cnt = 1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i] != a[i-1] && i != 1)f = 0;
		}
		if(f == 1){
			ans %= MOD;
			for(int i=1;i<=n;i++){
				ans *= 2;
				ans %= MOD;
			}
			cout<<ans<<'\n';
		}
		else{
			for(int i=1;i<=n;i++){
				ans *= 2;
				ans %= MOD;
			}
			cout<<ans - m<<'\n';
		}
	}
	
	return 0;
}
