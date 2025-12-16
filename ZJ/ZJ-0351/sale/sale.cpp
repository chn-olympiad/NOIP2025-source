#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int q(int x,int p){
	int res=1;
	while(p){
		if(p&1)res=res*x%mod;
		x=x*x%mod;
		p>>=1;
	}
	return res;
}
int fac[1005];
int c(int x,int y){
	return fac[x]*q(fac[y]*fac[x-y]%mod,mod-2)%mod;
}
int idx,qwer1fsdd;
int n,m;
int a[1005];
void subb(){
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	cout << q(2,n) << "\n";
}
void suba(){
	cin >> n >> m;
	for(int i=1;i<=n;i++)cin >> a[i];
	sort(a+1,a+n+1);
	int ans=0,tmp;
	for(int i=0;i<=n;i++){
		if(i==0 or i>=m)ans=(ans+c(n,i))%mod;
		else if(((m-i)&1)==0)ans=(ans+c(n,i))%mod;
		else {
			ans=(ans+(n-(i+(m-i+1/2)-1)))%mod;
			tmp=a[i+(m-i+1)/2-1];
			for(int j=i+(m-i+1)/2+1;j<=n;j++){
				if(a[j]!=tmp)break;
				ans--;
			}
			ans=(ans+mod)%mod;
		}
//		else ans=(ans+(a[1]==a[2])))%mod;
	}
	cout << ans << "\n";
}
/*
a[(m-i+1)/2]>a[i]

i+(m-i+1)/2-1
*/
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	fac[0]=1;
	for(int i=1;i<=1000;i++)fac[i]=fac[i-1]*i%mod;
	cin >> idx >> qwer1fsdd;
	while(qwer1fsdd--){
		if(idx==18)subb();
		if(idx>=10 and idx<=12)suba();
		if(idx>=19 and idx<=20)suba();
		suba();
	}
	return 0;
}
