#include<bits/stdc++.h>
#define mod 998244353
#define int long long
using namespace std;
int t,n,m,a[5005],fac[5005],inv[5005],l[5005],pw[5005];
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
int C(int n,int m){
	if(n<m)return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>t>>t,fac[0]=pw[0]=1;
	for(int i=1;i<=5e3;i++)fac[i]=fac[i-1]*i%mod,pw[i]=pw[i-1]*2%mod;
	inv[5000]=ksm(fac[5000],mod-2);
	for(int i=4999;~i;i--)inv[i]=inv[i+1]*(i+1)%mod;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1);int ans=0;
		for(int i=1;i<=n;i++)l[i]=upper_bound(a+1,a+n+1,a[i]/2)-a;
		for(int i=1;i<=n;i++){
			int x=0;
			for(int j=1;j<=n;j++){
				while(x<n&&a[x+1]<a[j]-a[i])x++;
				if(!(i!=j&&a[i]*2>a[j]))continue;
				int cnt1=n-max(i,j),tot=max(0ll,i-j-1)+n-max(i,j),cnt2=max(0ll,j-max(l[j],i+1)),cnt3=min(l[j]-1,x);
				if(cnt3>=i)cnt3--;if(tot+2>m)continue;
				ans=(ans+(pw[cnt3]-1)*C(cnt1+cnt2,m-tot-2))%mod;
				if(a[i]<a[j])ans=(ans+C(cnt1+cnt2,m-tot-2))%mod;
			}
		}
		cout<<(ksm(2,n)+mod-ans)%mod<<"\n";
	}
}
