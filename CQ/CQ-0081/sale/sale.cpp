#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,Tim=1;
const int mod=998244353;
int qpow(int x,int p){
	int res=1;
	while(p){
		if(p&1){
			res=res*x%mod;
		}
		x=x*x%mod;
		p>>=1;
	}
	return res;
}
const int N=5005;
int pw2[N];
int fct[N],inv[N];
int C(int n,int m){
	if(n<m){
		return 0;
	}
	if(n<0||m<0){
		return 0;
	}
	return fct[n]*inv[m]%mod*inv[n-m]%mod;
}
void init(int n){
	pw2[0]=1;
	fct[0]=1;
	for(int i=1;i<=n;i++){
		pw2[i]=pw2[i-1]*2%mod;
		fct[i]=fct[i-1]*i%mod;
	}
	inv[n]=qpow(fct[n],mod-2);
	for(int i=n;i>=1;i--){
		inv[i-1]=inv[i]*i%mod;
	}
}
int n,m,a[N];
void Solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(m==1){
		cout<<pw2[n]<<'\n';
		return;
	}
	sort(a+1,a+n+1);
//	for(int i=1;i<=n;i++){
//		cout<<a[i]<<' ';
//	}
//	cout<<'\n';
	int ans=0;
	for(int i=n;i>=1;i--){
		int l=i+1,r=n,pos=n+1;
		while(l<=r){
			int mid=(l+r)>>1;
			if(a[mid]>=2*a[i]){
				pos=mid;
				r=mid-1;
			}
			else{
				l=mid+1;
			}
		}
		int t=n-pos+1;
//		if(t){
//			cerr<<i<<':'<<t<<' '<<a[i]<<' '<<a[pos]<<'\n';
//		}
		int p=0;
		for(int j=i+1;j<pos;j++){
			if(a[i]==a[j]){
				continue;
			}
			while(p+1<=n&&a[p+1]<a[j]-a[i]){
				p++;
			}
			t=n-j;
			int res=C(n-i-1,m-2-t)*pw2[p]%mod;
//			cout<<i<<' '<<j<<':'<<pos<<' '<<n-i-1<<','<<m-2-t<<' '<<p<<' '<<res<<'\n';
			ans=(ans+res)%mod;
		}
	}
	ans=pw2[n]-ans+mod;
	ans%=mod;
	cout<<ans<<'\n';
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	init(5000);
	cin>>c>>Tim;
	while(Tim--){
		Solve();
	}
	return 0;
}
