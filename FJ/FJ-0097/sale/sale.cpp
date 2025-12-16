#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e4+5;
const ll D=5e8;
const ll mod=998244353;
ll qpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}return ans%mod;
}
ll inv[N],jie[N];
ll C(int x,int y){
	return jie[x]*inv[y]%mod*inv[x-y]%mod;
}
ll c,t,n,m,ans,a[N],cas[20];
void solve1(){
//	cout<<n<<" "<<m<<'\n';
	for(int i=0;i<=n;i++){
		if((m-i)%2==0)ans=(ans+C(n,i))%mod;
		else ans=(ans+1)%mod;
	}
	cout<<ans%mod<<'\n';
}
void solve2(){
	ans=qpow(2,n);
	ll ansl=0;
	sort(a+1,a+1+n);
	for(int i=1;i<n;i++){
		if(a[i]*2<=a[n])continue;
		ansl=(ansl+qpow(2,i-1))%mod;
	}cout<<(ans-ansl+mod)%mod<<'\n';
}
void solve3(){
	
}
int main(){
//	freopen("sale4.in","r",stdin);
//	freopen("ans.txt","w",stdout);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jie[0]=jie[1]=1;inv[0]=1;
	for(int i=2;i<N;i++)jie[i]=jie[i-1]*i%mod;
	inv[N-1]=qpow(jie[N-1],mod-2);
	for(int i=N-2;i>=1;i--)inv[i]=inv[i+1]*(i+1)%mod;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1])cas[1]=1;
			if(a[i]<=D)cas[2]=1;
		}
		if(!cas[1])cout<<qpow(2,n)<<'\n';
		else if(!cas[2])solve1();
		else if(m==2)solve2();
		else solve3();
	}
	return 0;
}
