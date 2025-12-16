#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=2005,mod=998244353;
ll c,t,n,m,ans,a[maxn],pow2[maxn],C[maxn][maxn];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
//	cerr<<":)";
	pow2[0]=1;
	for(ll i=1;i<=2000;i++){
		pow2[i]=pow2[i-1]*2;
		pow2[i]%=mod;
	}
//	cerr<<":)";
	for(ll i=0;i<=2000;i++) C[0][i]=1;
//	cerr<<":)";
	for(ll i=1;i<=2000;i++)
		for(ll j=1;j<=2000;j++){
			C[j][i]=C[j-1][i-1]+C[j][i-1];
			C[j][i]%=mod;
		}
//	cerr<<":)";
//	for(ll i=0;i<=10;i++){
//		for(ll j=0;j<=10;j++) cerr<<C[j][i]<<" ";
//		cerr<<"\n";
//	}
	while(t--){
//		cerr<<t<<"\n";
		cin>>n>>m;
		ans=0;
		for(ll i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		for(ll i=n;i>=1;i--){
			if(m+i-n-2<0) break;
			for(ll j=i-1,k=-1;a[j]*2>a[i];j--){
				while(j>0&&a[j]==a[i]) j--;
				if(a[j]*2<=a[i]) break;
				while(k<j&&a[j]+a[k+1]<a[i]) k++;
				if(k>=0) ans+=C[m-(n-i)-2][n-j-1]*pow2[k]%mod;
//				if(t==996) cerr<<i<<" "<<j<<" "<<k<<"\n"<<m-(n-i)-2<<" "<<n-j-1<<" "<<pow2[k]<<"\n";
				ans%=mod;
			}
		}
		cout<<(pow2[n]-ans+mod)%mod<<"\n";
	}
	return 0;
}
