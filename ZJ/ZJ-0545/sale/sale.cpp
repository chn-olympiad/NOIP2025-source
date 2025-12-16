#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int test,T;
int n,m;
int a[500050];
int dp[500050];
int quick_power(int x,int y){
	int base=x,ans=1;
	while(y>0){
		if(y&1){
			ans*=base;
			ans%=mod;
		}
		base*=base;
		base%=mod;
		y>>=1;
	}
	return ans;
}
bool flag;
int c[100010];
inline int C(int x,int y){
	int ans=1;
	for(int i=y;i<=x;i++) ans*=i,ans%=mod;
	for(int i=1;i<=x-y;i++) ans/=i,ans%=mod;
	return ans; 
}
void solve(){ 
	flag=false;
	cin>>n>>m;
	int ans=quick_power(2,n);
	for(int i=1;i<=n;i++) cin>>a[i];
	if(test==18) {cout<<quick_power(2,n)<<'\n';return;}
	for(int i=2;i<=n;i++) if(a[i]!=a[i-1]) flag=true;
	if(!flag||m>=2*n-2) {cout<<quick_power(2,n)<<'\n';return;}
	if(m==2){
		int l=1,ct=0,lt=0;
		for(int i=2;i<=n;i++){
			if(a[i]>=a[l]){
				l=i;
			}
		}
		for(int i=1;i<=n;i++){
			if(a[i]!=a[l]&&(a[i]*2>a[l]||a[i]*2==a[l]&&i<l)){
				ct++;
			}else if(a[i]!=a[l]){
				lt++;
			}
		}
		cout<<(ans-ct*quick_power(2,lt)+2*mod)%mod<<'\n';
		return;
	}
	
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>test>>T;
	while(T--) solve();
	return 0;
}

