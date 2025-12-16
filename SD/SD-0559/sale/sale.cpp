#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int> 
using namespace std;
const int N=1e5+10,mod=998244353;
const int inf=0x3f3f3f3f3f3f3f3f;
bool f;
int c,t;
int n,m;
int a[N];
int qpow(int a,int b){
	int ans=1;
	while(a&&b){	
		if(b&1){
			ans*=a;
			ans%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return ans;
}
void solve(){
	f=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	cout<<qpow(2,n)%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
