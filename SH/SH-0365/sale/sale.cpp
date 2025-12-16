#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll N=5003,mod=998244353;
ll n,m,a[N];
ll ksm(ll x,ll num){
	ll ret=1;
	while(num){
		if(num&1)ret=ret*x%mod;
		num>>=1;
		x=x*x%mod;
	}
	return ret;
}
void solvem2(){
	ll ans=ksm(2,n),num=0;
	for(ll i=n;i>=1;--i){
		if(i<n&&a[i]*2>a[n])num++;
		for(ll j=i-1;j>=1;--j){
			ll k=n;
			while(k==i||k==j)k--;
			if(k<j)continue;
			if(a[i]*2>a[k]&&a[i]+a[j]<a[k]){
				num=(num+ksm(2,j-1))%mod;
			}
		}
	}
	ans-=num;
	ans=(ans%mod+mod)%mod;
	cout<<ans<<"\n";
}
ll inv[N],fac[N],invfac[N];
void setinv(){
	inv[0]=inv[1]=fac[0]=fac[1]=invfac[0]=invfac[1]=1;
	for(ll i=2;i<N;++i){
		inv[i]=(mod-mod/i)*inv[mod%i]%mod;
		fac[i]=fac[i-1]*i%mod;
		invfac[i]=invfac[i-1]*inv[i]%mod;
	}
}
ll C(ll nn,ll mm){
	if(mm<0||mm>nn)return 0;
	return fac[nn]*invfac[nn-mm]%mod*invfac[mm]%mod;
}
void solveB(){
	ll ans=ksm(2,n),num=0;
	for(ll i=1;i<=n;++i){//i 1  j 2
		ll j=n-i;
		if((m-i)&1){
			ll o=(m-i+1)/2;
			for(ll k=1;k+i-1<=n;++k){
				if(n-k-(i-1)>=o){
					num+=C(n-k,i-1);
					num%=mod;
				}
			}
		}
	}
	ans-=num;
	ans=(ans%mod+mod)%mod;
	cout<<ans<<"\n";
}
void solve(){
	solvem2();
}
void solveA(){
	ll ans=ksm(2,n);
	cout<<ans<<"\n";
}
ll b[N],d[N],dl[N],dz[N];
void solveBF(){
	ll num=(1<<n);
	ll ans=0;
	for(ll x=0;x<num;++x){
		for(ll k=1;k<=n;++k){
			if(x&(1<<(k-1))){
				b[k]=1;
			}
			else{
				b[k]=2;
			}
		}
		for(ll k=1;k<=n;++k){
			d[k]=a[k];
			if(b[k]==1)d[k]*=2;
			dl[k]=dz[k]=0;
		}
		ll topl=0,topz=0;
		priority_queue<ll> pq;
		for(ll k=1;k<=n;++k)if(b[k]==1)pq.push(d[k]);
		while(!pq.empty()){
			dl[++topl]=pq.top();
			pq.pop();
		}
		for(ll k=1;k<=n;++k)if(b[k]==2)pq.push(d[k]);
		while(!pq.empty()){
			dz[++topz]=pq.top();
			pq.pop();
		}
		ll i=1,j=1,nwm=m,ad=1;
		while(i<=topl&&j<=topz&&nwm>0&&ad>0){
			if(dl[i]>dz[j]||nwm==1){
				if(nwm%2==0){
					ll numl=dl[i];
					if(i<topl)numl+=dl[i+1];
					numl/=2;
					if(j-1+nwm/2<=topz&&dz[j-1+nwm/2]>numl){
						ad=0;
					}
				}
				i++;
				nwm--;
			}
			else{
				j++;
				nwm-=2;
			}
		}
		ans+=ad;
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	setinv();
	ll c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		bool ifA=1;
		bool ifB=1;
		for(ll i=1;i<=n;++i){
			cin>>a[i];
			if(a[i]<=500000000)ifB=0;
			if(a[i]!=a[1])ifA=0;
		}
		sort(a+1,a+1+n);
		if(m==2){
			solvem2();
		}
		else if(ifA){
			solveA();
		}
		else if(n<=10){
			solveBF();
		}
		else if(ifB){
			solveB();
		}
		else{
			solve();
		}
	}
	return 0;
}
