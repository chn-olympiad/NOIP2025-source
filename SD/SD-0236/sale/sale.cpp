#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
#define N 5005
#define MOD 998244353
long long a[N];
long long ksm(long long a,long long b){
	long long res=1;
	while (b){
		if (b&1) res=(res*a)%MOD;
		a=(a*a)%MOD;
		b>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	long long m;
	int n;
	while (t--){
		cin>>n>>m;
	for (int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+1+n);
	long long ans=0;
	long long aa=lower_bound(a+1,a+1+n,a[n]/2)-a-1;
	for (int i=1;i<n;i++){
		for(int j=max(aa+1ll,i+1ll);j<=n;j++){
			if (a[j]<1.0*a[n]/2) continue;
			ans=(ans+ksm(2,i-1))%MOD;
			//cout<<i<<" "<<j<<'\n';
		}
	}
	ans=(ans+ksm(2,aa))%MOD;
	//cout<<aa<<'\n';
	cout<<ans<<'\n';
	}
	return 0;
}
//rp+=inf
//to be or not to be...

