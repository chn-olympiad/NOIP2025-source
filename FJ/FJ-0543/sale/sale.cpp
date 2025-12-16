#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define INF 0x3f3f3f3f3f3f3f3f
const int mod=998244353;
int n,ans=1;
void solve(){
	cin>>n;
	for(int i=1;i<=n;i++){
		ans*=2;
		ans%=mod;
	}	
	cout<<ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int num=1,c;
	cin>>c>>num;
	while(num--)
		solve();
	return 0;
} 
