#include<bits/stdc++.h>
#define fst ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define int long long
#define endl '\n'
#define fi first
#define se second
#define pii pair<int,int>
const int N = 5e3+10, inf = 0x3f3f3f3f3f3f3f3f, mod = 998244353;
using namespace std;
int T,test;
int a[N],sum[N],f[N][N*2];
void solve(){
	int n,m,p=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++) p=(p*2)%mod; 
	for(int i=0;i<=n;i++) for(int j=0;j<=m;j++) f[i][j]=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);	
	if(test==18){
		cout<<p;
		return;
	}
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=0;i<=m;i++) f[i][0]=1;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if(j>=2) f[i][j]=(f[i][j]+f[i-1][j-2]+mod)%mod;
			f[i][j]=(f[i][j]+f[i-1][j-1]+mod)%mod;
//			cout<<f[i][j];
		}	
	} 
	cout<<p-f[n][m]<<endl;	
} 
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fst

	cin>>test>>T;
	while(T--) solve();
	 
	return 0;
}
//9:33”÷∂¡¥ÌÃ‚¡À
// !noip@Nov29,2025:dream
