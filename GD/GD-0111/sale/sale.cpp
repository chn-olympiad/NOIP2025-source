#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10,mod=998244353;
int n,m,a[N],fac[N],ifac[N],b[N],p2[N];
int qmi(int x,int y){
	int res=1;
	while(y>0){
		if(y&1)
			res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
inline int C(int n,int m){
	return (n<m||n<0||m<0)?0:fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
void solve(){
	cin>>n>>m;
	a[0]=0,b[0]=0;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	a[n+1]=1e12;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
		b[i]=a[i]*2;
	int ans=0;
	for(int i=n;i>=1;i--){
		int r=(upper_bound(b+1,b+i,a[i])-b);
	//	cout<<i<<" "<<r<<"\n";
		if(i-r+2*(n-i)<m-1)
			continue;
		if(i-r==0)
			continue;
	/*	for(int j=r;j<i;j++){
			int o=b[i]-b[j];
			int R=(lower_bound(b,b+r,o)-b-1);
			int base=p2[R];
			int len=i-j;
			cout<<i<<" "<<j<<" "<<b[i]<<" "<<b[j]<<" "<<len<<" "<<R<<"\n";
			cout<<m-2<<" "<<n-i+i-j-1<<" "<<m-2-(n-i+i-j-1)<<"\n";
			int Qc=ans;
			ans=(ans+base*C(n-i+i-j-1,m-2-(n-i+i-j-1))%mod)%mod;
			cout<<base<<" "<<Qc-ans<<"\n";
//			ans=(ans+base*C(n-i,m-1-len-(n-i))%mod)%mod;
		}*/
		for(int j=r;j<i;j++){
			int o=b[i]-b[j];
			int R=(lower_bound(b,b+r,o)-b-1);
			int L=(lower_bound(a+i+1,a+n+2,b[j])-a-1);
			int base=p2[R];
			int len=i-j;
			int sum=0;
			int U=m-1-1;//-(L-i);
	//		cout<<i<<" "<<j<<" "<<R<<" "<<L<<" "<<U<<" "<<len<<"\n";
			for(int k=0;k<len;k++)
				sum=(sum+C(len-1,k)*C(n-i,U-k-(n-i))%mod)%mod;
			ans=(ans+base*sum)%mod;
		//	cout<<base<<" "<<sum<<"\n";
		}
	}
	cout<<(p2[n]-ans+mod)%mod<<"\n";
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(NULL);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=ifac[0]=p2[0]=1;
	for(int i=1;i<N;i++)
		fac[i]=fac[i-1]*i%mod,p2[i]=p2[i-1]*2%mod;
	ifac[N-1]=qmi(fac[N-1],mod-2);
	for(int i=N-2;i>=1;i--)
		ifac[i]=ifac[i+1]*(i+1)%mod;
	int t=1;
	cin>>t>>t;
	while(t--)
		solve(); 
	return 0;
}
/*
1 1
5 4
1627104 
222404964
244638229
246265333 
387883731 

1 1
5 2
254318020 
284547442
314776864 
314776864 
569094884

1 1
3 3
3 3 3
*/
