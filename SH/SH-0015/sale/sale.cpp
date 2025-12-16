#include<bits/stdc++.h>
#define N 5009
#define ll long long
#define p 998244353ll
using namespace std;
ll a[N];int n,m;
ll pw[N],fac[N],inv[N];
ll qpow(ll x,ll y){
	ll z=1;while(y){
		if(y&1)z=z*x%p;
		x=x*x%p;y>>=1;
	}return z;
}
ll C(int x,int y){
	if(x<y||x<0||y<0)return 0ll;
	return fac[x]*inv[x-y]%p*inv[y]%p;
}
void solve(){
	cin>>n>>m;
	fac[0]=1;for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%p;
	inv[n]=qpow(fac[n],p-2);for(int i=n-1;~i;--i)inv[i]=inv[i+1]*(i+1)%p;
	pw[0]=1;for(int i=1;i<=n;i++)pw[i]=pw[i-1]*2%p;
	for(int i=1;i<=n;i++)cin>>a[i];sort(a+1,a+n+1);
	ll ans=0;
	for(int i=2;i<=n;i++){
		int t1=(n-i);
		int pos=i-1;
		for(int j=1;j<i;j++){
			if(a[j]<=a[i]/2||a[j]==a[i])continue;
			int t2=i-j-1;
			while(pos&&a[pos]>=a[i]-a[j])--pos;
			int t3=j-1-pos;
			int t4=pos;
//			cout<<a[i]<<" "<<a[j]<<" "<<t1<<" "<<t2<<" "<<t3<<" "<<t4<<" "<<C(t1+t2,m-2-t1)*pw[t4]%p<<"\n";
			ans+=C(t1+t2,m-2-t1)*pw[t4]%p;
		}
	}
	cout<<(pw[n]+p-ans%p)%p<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int C,T;cin>>C>>T;while(T--)solve();
}
