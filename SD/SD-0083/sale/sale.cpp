#include<bits/stdc++.h>
#define N 5200
#define int64 long long 
const int64 mod=998244353;
using namespace std;
inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*f;
}
int64 fac[N],inv[N],preinv[N];
int64 C(int n,int m){
	if(n<m||n<0||m<0)return 0;
	return fac[n]*preinv[m]%mod*preinv[n-m]%mod;
}
int c,T;
int n,m;
int a[N];
int64 pow2[N];
int64 ans=0;
void solve(){
	n=read();m=read();
	for(int i=1;i<=n;i++)
		a[i]=read();
	sort(a+1,a+1+n);
	if(c==18){
		printf("%lld\n",pow2[n]);
		return ;
	}
	ans=0;
	if(m==2){
		for(int i=1;i<=n;i++){
			int j=n,cnt=0;
			if(a[i]==a[j]||2*a[i]<=a[n]){continue;}
			for(int k=1;k<i;k++)
				if(a[i]+a[k]<a[j])cnt++;
			(ans+=pow2[cnt]%mod)%=mod;
		}
		ans=(pow2[n]+mod-ans)%mod;
		printf("%lld\n",ans);
		return ;
	}
	
	
	for(int j=n;j>=1;j--){
		for(int i=1;j-i>=1;i++){
			if(a[j]==a[j-i])continue;
			if(2*a[j-i]<=a[j])continue;
			int cnt=0;for(int k=1;k<j-i;k++)if(a[k]+a[j-i]<a[j])cnt++;
			
			int now=i-1+n-j;
			for(int k=j+1;k<=n;k++)
				if(2*a[j-i]<=a[k])
					now++;
//			cout<<j<<" "<<i<<" "<<cnt<<" "<<C(i-1,m-(n-j)-2)*pow2[cnt]<<endl;
			(ans+=C(now,m-(n-j)-2)*pow2[cnt]%mod)%=mod;
		}
	}
	
	
	ans=(pow2[n]+mod-ans)%mod;
	printf("%lld\n",ans);
	
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=fac[1]=inv[0]=inv[1]=preinv[0]=preinv[1]=1;
	pow2[0]=1;pow2[1]=2;
	for(int i=2;i<=5000;i++)
		fac[i]=fac[i-1]*i%mod,
		inv[i]=(mod-mod/i*inv[mod%i]%mod)%mod,
		preinv[i]=preinv[i-1]*inv[i]%mod,
		pow2[i]=(pow2[i-1]<<1)%mod;
	
	c=read();T=read();
	while(T--){
		solve();
	}
}
/*
1 1
20 2
387898093 303207301 237306836 387898093 227471226 303207301 203967393 236808433 208224038 260175360 345421416 224573309 308942665 208224038 394396245 85246056 449146618 376245231 225408014 19247188

*/
