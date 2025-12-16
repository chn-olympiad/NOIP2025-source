#include <bits/stdc++.h>

using namespace std;

const int maxn=5005;
const int mod=998244353;
int fac[maxn],inv[maxn],f[maxn];
int sum[maxn],pw[maxn],a[maxn];

int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=1ll*res*x%mod;
		x=1ll*x*x%mod;
		y>>=1;
	}
	return res;
}
inline void init(int n){
	fac[0]=inv[0]=1;
	for(int i=1;i<=n;i++) fac[i]=1ll*fac[i-1]*i%mod;
	inv[n]=qpow(fac[n],mod-2);
	for(int i=n-1;i>=1;i--) inv[i]=1ll*inv[i+1]*(i+1)%mod;
}
int C(int n,int m){
	if(n<m||m<0) return 0;
	return 1ll*fac[n]*inv[m]%mod*inv[n-m]%mod;
}

bool cmp(int x,int y){
	return x>y;
}

int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int tp,q;
	
	scanf("%d %d",&tp,&q);
	
	init(5000);
	
	while(q--){
		int n,m;
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		sort(a+1,a+n+1,cmp);
		// for(int i=1;i<=n;i++) printf("%d ",a[i]);
		// puts("");
		a[n+1]=0;
		pw[n+1]=pw[n]=1;
		for(int i=n-1;i>=1;i--) pw[i]=2ll*pw[i+1]%mod;
		if(m==1){
			printf("%lld\n",2ll*pw[1]%mod);
			continue;
		}
		sum[0]=0;
		for(int i=1;i<=n;i++) sum[i]=(sum[i-1]+pw[i])%mod;
		int t=0,res=0;
		for(int i=1;i<=n;i++){
			while(t<i&&a[t+1]>=a[i]*2) t++;
			if(t==i-1) continue;
			int p=i-1;
			for(int k=n+1;k>i;k--){
				while(p>t+1&&a[i]+a[k]>=a[p]) p--;
				f[i-p]=0;
				for(int j=0;j<=i-p-1;j++) f[j]=C(i-p-1,j);
				for(int j=i-p-1;j>=0;j--){
					if(j+2<=i-p) f[j]=(f[j]+f[j+2])%mod;
				}
				for(int j=0;j<=t;j++){
					int tmp=m-2*j-(t-j);
					for(int l=0;l<p-t;l++){
						int tt=tmp-l,ttt=tt-(p-t-l)*2;
						if(tt<=1) break;
						if(tt&1) ttt=max(1,ttt);
						else ttt=max(0,ttt);
						if((ttt&1)!=(tt&1)) ttt++;
						// if(tt-ttt<=0) break;
						// printf("%d %d %d %d %d %d %d\n",i,j,k,l,ttt,p,t);
						res=(res+1ll*C(t,j)*C(p-t,l)%mod*f[ttt]%mod*pw[k]%mod)%mod;
					}
				}
			}
		}
		res=(2ll*pw[1]%mod-res+mod)%mod;
		printf("%d\n",res);
	}
	
	return 0;
}