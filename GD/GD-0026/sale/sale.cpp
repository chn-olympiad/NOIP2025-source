#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int n,m,C[5003][5003],pw[5003],a[5003];
void doing(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	sort(a+1,a+n+1);
	int ans=mod-pw[n];
	for(int i=max(n-m+2,1ll),j=1;i<=n&&m-n+i-2<=n;i++){
		while(j<i&&a[j]*2<=a[i]) j++;
//		cout<<i<<" "<<j<<"?\n";
		for(int k=j,l=j-1;k<i;k++){
			while(~l&&a[l]+a[k]>=a[i]) l--;
//			cout<<i<<" "<<j<<" "<<k<<" "<<l<<"\n";
			if(l<0) break;
			ans=(ans+C[n-k-1][m-n+i-2]*pw[l])%mod;
		}
	}
	cout<<(mod-ans)%mod<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	for(int i=0;i<=5e3;i++) for(int j=C[i][0]=1;j<=i;j++) C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	for(int i=pw[0]=1;i<=5e3;i++) pw[i]=pw[i-1]*2%mod;
	cin>>T>>T;
	while(T--) doing();
}//ez
