#include<bits/stdc++.h>
#define MOD 998244353
#define int long long
using namespace std;
int c,T;
int n,m;
int a[114514];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i = 1;i<=n;i++){
			cin>>a[i];
		}
		int ans = 1;
		for(int i = 1;i<=n;i++){
			ans = (ans*2)%MOD;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
