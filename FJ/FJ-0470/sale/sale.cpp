#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int mod=998244353;
int c,t;
int n,m;
int a[5005];
int tab[5005];
int C[5005][5005];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	tab[0]=1;
	for(int i=1;i<=5000;i++) tab[i]=tab[i-1]*2%mod;
	C[0][0]=C[1][0]=C[1][1]=1;
	for(int i=2;i<=5000;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++){
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
		}
	}
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		int ans=tab[n];
		if(m==2*n-1){
			cout<<ans<<'\n';
			continue;
		}
		int p=1;
		for(int i=1;i<=n;i++){
			while(p<=n&&a[i]*2>a[p]) p++;
			int q=0;
			for(int j=i+1;j<=n;j++){
				if(a[j]>=a[i]*2) break;
				while(a[q+1]*2<=a[j]&&a[q+1]<a[j]-a[i]) q++;
				if(n-j<=m-2) ans=(ans-tab[q]*C[n-p+1][m-2-(n-j)]%mod+mod)%mod;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}

