#include<stdio.h>
#include<algorithm>

using namespace std;

#define ll long long

const int N=5005;
const ll P=998244353;

inline ll Q(ll x,ll y=P-2,ll z=1){
	for(;y;y>>=1,x=x*x%P) (y&1)&&(z=z*x%P);

	return z;
}

int T,n,m,c;
ll ans,a[N],fc[N],nf[N],pw[N];

inline ll C(int x,int y){return (x>=y&&y>=0)?fc[x]*nf[y]%P*nf[x-y]%P:0;}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	int i,j,k,l,r;
	scanf("%d%d",&c,&T);
	fc[0]=1;

	for(i=1;i<N;i++) fc[i]=fc[i-1]*i%P;

	nf[N-1]=Q(fc[N-1]);
	
	for(i=N-1;i;i--) nf[i-1]=nf[i]*i%P;

	pw[0]=1;

	for(i=1;i<N;i++) pw[i]=pw[i-1]*2%P;

	while(T--){
		scanf("%d%d",&n,&m);

		for(i=1;i<=n;i++) scanf("%lld",&a[i]);

		sort(a+1,a+n+1);
		ans=0;

		for(i=j=1;i<=n;i++){
			while(j<i&&a[j]*2<=a[i]) j++;
			
			for(r=j,l=j-1;r<i;r++){
				while(l&&a[r]+a[l]>=a[i]) l--;

				if(a[l]+a[r]>=a[i]) break;

				if(n-i>m) continue;

				for(k=0;k<i-r;k++)
					if(n-r-k<m) ans=(ans+C(i-r-1,k)*C(n-i,(m-1)-(n-r-k))%P*pw[l])%P;
			}
		}

		printf("%lld\n",(pw[n]+P-ans)%P);
	}

	return 0;
}