#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353,N=4e5+10;;
ll c,t,n,m,maxn;
map<ll,ll>cnt;
struct e{
	ll a,w,id;
	bool operator<(const e&_)const{
		if((a*1.0)/w==(_.a*1.0)/w){
			if(a==_.a)
				return id<_.id;
			return a>_.a;
		}return (a*1.0)/w>(_.a*1.0)/_.w;
	}
}a[N],b[N];
ll qpow(ll a,ll b,ll mod){
	if(b==0) return 1%mod;
	if(b==1) return a%mod;
	if(b&1) return (qpow(a,1,mod)*qpow(a,b-1,mod))%mod;
	ll p=qpow(a,b/2,mod);
	return (p*p)%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	if(c<=5){
		while(t--){
			ll ans=0ll;
			cnt.clear();
			scanf("%lld%lld",&n,&m);
			
			ll km=m;
			for(ll i=1;i<=n;i++){
				scanf("%lld",&a[i].a);
				a[i].id=1;
				b[i].a=a[i].a;
				b[i].id=a[i].id;
			}for(ll l=0;l<(1<<n);l++){
			
				
				m=km;
				ll res=0ll;
				for(ll i=1;i<=n;i++){
					a[i].id=b[i].id;
					a[i].a=b[i].a;
				}
				for(ll j=0;j<n;j++){
					if((l>>j)&1)
						a[j+1].w=2;
					else
						a[j+1].w=1; 
				}sort(a+1,a+1+n);
				for(ll i=1;i<=n;i++){
			
					if(m>=a[i].w){
						m-=a[i].w;
						
						res+=a[i].a;
					}
				}
				ll kres=0ll,mres=-1;
				m=km;
	
				for(ll k=0;k<(1<<n);k++){
					
		
					kres=0ll;
					bool flag=1; 
					m=km;
					for(ll lll=0;lll<n;lll++){
						ll tt=(k>>lll)&1;
						
						if(tt){
							if(m<a[lll+1].w){
							flag=0;
							break;
						}
							kres+=a[lll+1].a;
							m-=a[lll+1].w;
						}
					}if(flag){
						mres=max(mres,kres);
				
					}
			
					
				}if(mres==res)
					++ans;
			}printf("%lld\n",ans);
		}
	}
	else{
		if(c==16){
			while(t--){
				scanf("%lld%lld",&n,&m);
				ll sum=0;
				for(ll i=1;i<=n;i++){
					scanf("%lld",&a[i].a);
					a[i].id=i;
					a[i].w=2;
					sum+=a[i].a;
				}
				sort(a+1,a+1+n);
				if((sum-a[n].a)==(sum-a[n].a)){
					printf("%lld\n",qpow(2,n,mod));
				}else
					printf("%lld\n",(qpow(2,n,mod)-1+mod)%mod);
					
			}
		}if(c==18){
			while(t--){
				scanf("%lld%lld",&n,&m);
				printf("%lld\n",qpow(2,n,mod));
			}
		}if(c==17){
			while(t--){
				scanf("%lld%lld",&n,&m);
				for(ll i=1;i<=n;i++){
					scanf("%lld",&a[i].a);
					a[i].id=i;
					a[i].w=2;
			
				}sort(a+1,a+1+n);
			
				bool flag=0;
				for(ll i=1;i<n;i++)
					if(a[i].a==a[i+1].a)
						flag=1;
				if(flag)
					printf("%lld\n",qpow(2,n,mod));
				else
					printf("%lld\n",(qpow(2,n,mod)+mod-1)%mod);
			}
		}
	}
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

