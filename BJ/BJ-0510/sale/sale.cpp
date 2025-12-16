#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;
const ll mod=998244353,M=100000;
ll C,T,n,m,c[10005],d[5005][2],fac[100005],inv[100005],mm,ans,f[3][3],g[2][2],b[5005][2],r;
pair<ll,ll> a[5005];
ll CC(ll n,ll m){
	if(n>m){
		return 0;
	}
	return fac[m]*inv[n]%mod*inv[m-n]%mod;
}
ll qpow(ll x,ll s){
	ll ret=1;
	while(s){
		if(s&1ll){
			ret=(ret*x)%mod;
		}
		x=(x*x)%mod;
		s>>=1ll;
	}
	return ret;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=fac[1]=inv[0]=inv[1]=1;
	for(ll i=2;i<=100000;i++){
		fac[i]=fac[i-1]*i%mod;
		inv[i]=inv[mod%i]*(mod-mod/i)%mod;
	}
	for(ll i=2;i<=100000;i++){
		inv[i]=inv[i]*inv[i-1]%mod;
	}
	cin>>C>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>a[i].first;
			a[i].second=n-i+1;
		}
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		r=0;
		mm=m-1;
		for(ll i=1;i<=n;i++){
			b[i][0]=2*a[i].first*M+a[i].second;
			b[i][1]=a[i].first*M+a[i].second;
			c[++r]=2*a[i].first*M+a[i].second;
			c[++r]=a[i].first*M+a[i].second;
		}
		sort(c+1,c+r+1);
		r=unique(c+1,c+r+1)-c-1;
		for(ll i=1;i<=n;i++){
			b[i][0]=lower_bound(c+1,c+r+1,b[i][0])-c;
			b[i][1]=lower_bound(c+1,c+r+1,b[i][1])-c;
		}
		for(ll i=1;i<=r;i++){
			for(ll j=1;j<=n;j++){
				d[j][0]=(b[j][0]>=i);
				d[j][1]=(b[j][1]>=i);
			//	cout<<i<<" "<<j<<" "<<d[j][0]<<" "<<d[j][1]<<endl;
			}
			
			for(ll j=1;j<=n;j++){
				for(ll k=j+1;k<=n;k++){
					if(d[j][1]==1||d[k][0]==0){
						continue;
					}
					if(a[j].first==a[k].first){
						continue;
					}
					f[0][0]=f[0][1]=f[0][2]=f[1][1]=f[1][2]=f[2][2]=0;
					mm=m-2;
					for(ll l=1;l<j;l++){
						if(d[l][1]==0){
							mm-=(d[l][0]);
						}
						else{
							f[min(d[l][0],d[l][1]*2)][max(d[l][0],d[l][1]*2)]++;
						}
					}
					for(ll l=j+1;l<k;l++){
						f[min(d[l][0],d[l][1]*2)][max(d[l][0],d[l][1]*2)]++;
					}
					for(ll l=k+1;l<=n;l++){
						if(d[l][0]==1){
							mm-=(d[l][1])*2;
						}
						else{
							f[min(d[l][0],d[l][1]*2)][max(d[l][0],d[l][1]*2)]++;
						}
					}
					for(ll p=0;p<=2;p++){
						for(ll q=p;q<=2;q++){
							mm-=f[p][q]*p;
						}
					}
					//cout<<i<<" "<<j<<" "<<k<<" "<<mm<<" "<<CC(mm,f[0][1]+f[1][2])*qpow(2,f[0][0]+f[1][1]+f[2][2])%mod<<" GGG "<<f[0][0]<<" "<<f[0][1]<<" "<<f[0][2]<<" "<<f[1][1]<<" "<<f[1][2]<<" "<<f[2][2]<<" HAVE "<<mm<<endl;
					if(mm>=0){
						ans=(ans+CC(mm,f[0][1]+f[1][2])*qpow(2,f[0][0]+f[1][1]+f[2][2]))%mod;
					}
				}
			}
		}
		cout<<(qpow(2,n)-ans+mod)%mod<<endl;
	}
	
	return 0;
}
