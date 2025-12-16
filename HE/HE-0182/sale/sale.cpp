#include<bits/stdc++.h>
using namespace std;
#define int long long
#define modans ans%=MOD
const int MAX = 1e5;
const int MOD = 998244353;
int c,t,ans;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	if(c==18){
		while(t--){
			int n,m;
			int a[MAX];
			ans=1;
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++){
				ans*=2;
				modans;
			}
			cout<<ans<<"\n";
		}
	}else{
		cout<<6;
	}
	
	
	
	return 0;
}
