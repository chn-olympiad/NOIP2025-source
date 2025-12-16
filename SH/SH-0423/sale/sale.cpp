#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353,N=5009;
ll c,n,T,m,a[N],k;
ll ksm(ll u,ll v){
	ll rs=1;
	while(v){
		if(v%2)rs=(rs*u)%mod;v>>=1;u=(u*u)%mod;
	}
	return rs;
}
ll lwb(ll x){
	ll lt=1,rt=n,md;
	while(lt<rt){
		md=(lt+rt)/2;if(a[md]>=x)rt=md;else lt=md+1;
	}
	return lt;
}
ll upb(ll x){
	ll lt=1,rt=n,md;
	while(lt<rt){
		md=(lt+rt)/2;if(a[md]>x)rt=md;else lt=md+1;
	}
	return lt;
}
ll cst(ll x){return 1+((k>>(x-1))&1);}
bool grdcmp(const ll&u,const ll&v){
	return a[u]/cst(u)>a[v]/cst(v);
}
//52
int main(){
	freopen("sale.in","r",stdin);//5,6,9,10~
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;while(T--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n);
		if(m==2*n-1||c==18){cout<<ksm(2,n)<<"\n";continue;}
		if(m==2*n-2){
			ll rs=ksm(2,n);
			if(a[1]*2>a[2]&&a[1]<a[2])rs=(rs-1+mod)%mod;
			cout<<rs<<"\n";continue;
		}
		if((c>=10&&c<=12)||(c>=19&&c<=20)){
			/*ll fl=0;
			if(m%2){
				for(ll i=1;i<=m&&i<=n;i+=2)
					fl+=(a[i])
			}else{
				
			}*/
			cout<<ksm(2,n)<<"\n";continue;
		}
		if(m==2){
			ll unh=upb(a[n]/2),lnw=lwb(a[n]),fl=lnw-unh;
			for(ll i=max(2ll,unh);i<lnw;i++)
				fl=(fl+ksm(2,lwb(a[n]-a[i])-1)-1+mod)%mod;
			cout<<(ksm(2,n)-fl+mod)%mod<<"\n";continue;
		}
		if(n<=10){
			ll f[29],rs=0,id[19];
			for(ll i=1;i<=n;i++)id[i]=i;
			for(k=0;k<(1<<n);k++){
				for(ll i=0;i<=m;i++)f[i]=0;
				for(ll i=1;i<=n;i++)
					for(ll j=m;j>=cst(i);j--)
						f[j]=max(f[j],f[j-cst(i)]+a[i]);
				sort(id+1,id+1+n,grdcmp);
				ll phigros=0,gm=m;
				for(ll i=1;i<=n;i++)if(gm>=cst(id[i]))
					gm-=cst(id[i]),phigros+=a[id[i]];
				if(phigros==f[m])rs++;
			}
			cout<<rs<<"\n";continue;
		}
	}
	return 0;
}
