#include<bits/stdc++.h>
#define FL(i,a,b) for(ll i=(a);i<=(b);i++)
#define FR(i,a,b) for(ll i=(a);i>=(b);i--)
#define ll long long
#define ld long double
#define PII pair<ll,ll>
using namespace std;
const ll MAXN = 1e4 + 10;
const ll mod = 998244353;

ll n,m,ans=0;
ll a[MAXN],pw[MAXN],spw[MAXN];
ll f[MAXN],g[MAXN];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("sale6.in","r",stdin);
//	freopen("sale.txt","w",stdout); 
	ll ID,Num;
	scanf("%lld%lld",&ID,&Num);
	spw[0]=pw[0]=1;
	FL(i,1,MAXN-1) pw[i]=2ll*pw[i-1]%mod,spw[i]=(spw[i-1]+pw[i])%mod;
	while(Num--){
		scanf("%lld%lld",&n,&m),ans=0;
		bool fg=1; 
		FL(i,1,n) scanf("%lld",&a[i]),fg&=(i==1||a[i]==a[i-1]);
		if(fg){
//			puts("fg");
			printf("%lld\n",pw[n]);
			continue;
		}
		if(m==2*n-1){
			printf("%lld\n",pw[n]);
			continue;
		}
		sort(a+1,a+n+1,greater<ll>());
		a[n+1]=0;
//		FL(i,1,n+1) printf("%d ",a[i]);
//		puts("");
		memset(f,0,sizeof(f));
		f[0]=1;
		FL(i,1,n){
//			printf("i=%lld\n",i); 
			if(i>1)
				FR(j,min(m,2*i),0) f[j]=((j>0?f[j-1]:0)+(j>1?f[j-2]:0))%mod;
//			FL(j,0,m) printf("f[%d]=%d\n",j,f[j]);
			FL(j,0,m) g[j]=f[j];
			FL(j,i+1,n){
				if(2*a[j]<=a[i]) break;
//				printf("j=%lld\n",j);
//				FL(k,0,m) printf("g[%d]=%d\n",k,g[k]);
				if(j>i+1)
					FR(k,min(m,2*j),0) g[k]=(g[k]+(k>0?g[k-1]:0))%mod;
//				FL(k,0,m) printf("g[%d]=%d\n",k,g[k]);
				if(a[j]>=a[i]||!g[m-2]) continue;
				ll l=j+1,r=n,pos=n+1;
				while(l<=r){
					ll mid=(l+r)>>1;
					if(a[j]+a[mid]<a[i]) pos=mid,r=mid-1;
					else l=mid+1;
				}
//				printf("pos=%lld\n",pos);
//				assert(pos>0);
				ans=(ans+1ll*g[m-2]*((pos<n+1?spw[n-pos]:0)+1)%mod)%mod;
//				FL(k,j+1,n+1){
//					if(a[j]+a[k]>=a[i]) continue;
//					printf("k=%d\n",k);
//					if(k==n+1) ans=(ans+g[m-2])%mod;
//					else ans=(ans+1ll*g[m-2]*pw[n-k]%mod)%mod;
////					printf("ans=%d\n",ans);
//				}
			}
		}
		printf("%lld\n",(pw[n]-ans+mod)%mod);
	} 
}
