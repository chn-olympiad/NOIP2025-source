#include<bits/stdc++.h>
using namespace std;
const long long N=5e3+10;
const long long Mod=998244353;
long long n;
long long c;
long long m;
long long a[N];
long long ans;
long long inv[N];
long long fac[N];
long long ifac[N];
void get_C(int x){
	inv[0]=inv[1]=1;
	ifac[0]=ifac[1]=1;
	fac[0]=fac[1]=1;
	for(int i=2;i<=x;i++){
		inv[i]=inv[Mod%i]*(Mod-Mod/i)%Mod;
		fac[i]=fac[i-1]*i%Mod;
		ifac[i]=ifac[i-1]*inv[i]%Mod;
	}
}
long long C(int x,int k){
	if(x<0||k<0||x<k) return 0;
	return fac[x]*ifac[k]%Mod*ifac[x-k]%Mod;
}
long long Fast_Power(int x,int k){
	long long sum=1;
	while(k){
		if(k&1) sum=sum*x%Mod;
		x=x*x%Mod;
		k>>=1;
	}
	return sum;
}
bool cmp(long long x,long long y){
	return x>y;
}
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+1+n,cmp);
	if(m==2&&n==1){
		cout<<2<<'\n';
		return ;
	}
	ans=0ll;
	for(int i=1;i<=n;i++){
		for(int j=m%2;j<=i;j+=2){
			if(j+(i-j)*2==m){
				ans=(ans+C(i,j)*Fast_Power(2,n-i)%Mod)%Mod;
			}
		}
		for(int j=(m+1)%2;j<=i;j+=2){
			if(j+(i-j)*2==m-1){
				ans=(ans+C(i,j))%Mod;
			}
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
    cout.tie(0);
    get_C(5000);
    int t;
    cin>>c>>t;
    while(t--) work();
	return 0;
}

