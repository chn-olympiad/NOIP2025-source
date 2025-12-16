#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll p=998244353;
const int N=5e3+100;
ll qmi(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%p;
		a=a*a%p;
		b>>=1;
	}
	return res;
}
ll n[N];
ll fac[N],inv[N];
int a,b;
ll A(ll a,ll b){
	return fac[a]*inv[a-b]%p;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int co,T;
	cin>>co>>T;
	while(T--){
		cin>>a>>b;
		for(int i=1;i<=a;i++){
			cin>>n[i];
		}
		if(b==2*a-1){
			cout<<qmi(2,a)<<"\n";
			continue;
		}
		sort(n+1,n+a+1);
		reverse(n+1,n+a+1);
		fac[0]=1;
		fac[1]=1;
		inv[1]=1;
		for(int i=2;i<=a;i++){
			fac[i]=fac[i-1]*i%p;
			inv[i]=(p-p/i)*inv[p%i]%p;
		}
		for(int i=2;i<=a;i++){
			inv[i]=inv[i]*inv[i-1]%p;
		}
		ll ans=qmi(2,a);
		for(int i=1;i<=a;i++){
			double s=n[i]*1./2;
			int pos=-1;
			for(int j=i+1;j<=a-1;j++){
				if(n[j]>=s&&n[j+1]<=s){
					pos=j;
					break;
				}
			}
			if(pos==-1)continue;
			ll u1=0,u2=0;
			for(int j=1;j<i;j++){
				if(n[j]*1./2>=n[pos])u1++;
				if(n[j]*1./2<=n[pos+1])u2++;
			}
			ll tot=i-1;
			ll k=tot-u1-u2;
			if(u1*2+u2<b-2)continue;
			ll ss=b-2-tot;
			u1=u1-ss;
			for(int i=1;i<=min(u1,u2);i++){
				ans=(ans-A(u1,i)*A(u2,i)%p+p)%p;
				ans%=p;
			}
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}