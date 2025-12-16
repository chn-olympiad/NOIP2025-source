#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
ll C,T,n,m,a[5010],jc[5010],x[5010],xjc[5010],qx[5010],s[5010],ans;
ll A(ll u,ll v){
	if(v>u){
		return 0;
	}
	return (((jc[u]*xjc[u-v])%mod)*xjc[v])%mod;
}
ll ksm(ll a,ll b){
	ll ans=1;
	while(b!=0){
		if(b%2==1){
			ans*=a;
			ans%=mod;
		}
		a*=a;
		a%=mod;
		b/=2;
	}
	return ans;
}
int main(){
    freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	jc[0]=jc[1]=xjc[0]=xjc[1]=x[0]=x[1]=1; 
	for(int i=2;i<=5000;i++){
		jc[i]=(jc[i-1]*i)%mod;
		x[i]=(x[mod%i]*(mod-mod/i))%mod;
		xjc[i]=(xjc[i-1]*x[i])%mod;
	}
	qx[0]=1;
	for(int i=1;i<=5000;i++){
		qx[i]=(qx[i-1]*2)%mod;
	}
cin>>C>>T;
while(T--){
	cin>>n>>m;
	ans=ksm(2,n);
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		ll p=m-(n-i)-2;
		if(p<0){
			continue;
		}
		ll k=0;
		for(int j=i-1;j>=1;j--){
			if(a[j]==a[i]){
				continue;
			}
			if(a[j]*2>a[i]){
				while((a[j]+a[k+1])<a[i]){
				    k++;
			    }
				ans-=((qx[k]*A(n-j-1,p))%mod);
				ans+=mod;
				ans%=mod;
			}else{
				break;
			}
		}
	}
	cout<<ans<<"\n";
}
}
