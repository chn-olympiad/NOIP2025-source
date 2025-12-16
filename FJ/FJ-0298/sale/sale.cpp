#include <bits/stdc++.h>
using namespace std;
int c,t;
int n,m,a[5005];
long long mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("slae.out","w",stdout);
	cin >> c >> t;
	for(int T=1;T<=t;T++){
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		sort(a+1,a+n+1);
		if(m==2){
			long long ans=pow(2,n-1);
			for(int i=n-1;i>=2;i--){
				for(int j=i-1;j>=1;j--){
					int left=j-1;
					if(a[i]+a[j]>=a[n]){
						ans+=pow(2,left);
					}
				}
			}
			cout << ans%mod << endl;
		}else{
			long long ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
			cout << ans%mod << endl;
		}
	}
}
