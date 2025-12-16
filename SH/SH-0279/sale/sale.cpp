#include<bits/stdc++.h>
#define MOD 998244353
using namespace std;
typedef long long ll;
const ll N=5009;
ll c,t,n,m,ans;
ll a[N];
bool OK_A;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		OK_A=true;
		cin>>a[1];
		for(int i=2;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]) OK_A=false;
		}
		if(OK_A){
			ans=1;
			for(ll i=1;i<=n;i++){
				ans*=2;
				ans%=MOD;
			} 
			cout<<ans<<endl;
			continue;
		}
		
	}
	return 0;
} 
