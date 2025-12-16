#include<bits/stdc++.h>
using namespace std;
int c,t,n,a[5005],ans,cnt,m,jie[5005],inv[5005],val[5005];
const int mod=998244353;
inline int ksm(int p,int q){
	int base=1;
	while(q){
		if(q&1) base=base*1ll*p%mod;
		p=p*1ll*p%mod;
		q>>=1;
	}
	return base;
}
inline int C(int p,int q){
	if(p<q || p<0 || q<0) return 0;
	return jie[p]*1ll*inv[q]%mod*inv[p-q]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	jie[0]=val[0]=1;
	for(int i=1;i<=5000;i++){
		jie[i]=jie[i-1]*1ll*i%mod;
		val[i]=(val[i-1]+val[i-1])%mod;
	}
	inv[5000]=ksm(jie[5000],mod-2);
	for(int i=4999;i>=0;i--){
		inv[i]=inv[i+1]*1ll*(i+1)%mod;
	}
	while(t--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",a+i);
		}
		a[n+1]=0;
		ans=ksm(2,n);
		cnt=0;
		sort(a+1,a+n+1);
		for(int i=1;i<=n/2;i++) swap(a[i],a[n-i+1]);
		for(int i=1;i<=n;i++){
			for(int j=i+1,rr=n+1;j<=n && a[j]+a[j]>a[i];j++){
				rr=max(rr,j+1);
				while(rr-1>j && a[rr-1]+a[j]<a[i]) rr--;
				if(a[i]==a[j]) continue;
				cnt=(cnt+(C(j-2,m-1-i)*1ll*val[n+1-rr]%mod))%mod;
//				cout<<i<<" "<<j<<' '<<rr<<' '<<cnt<<"(\n";
			}
		}
		ans=(ans+mod-cnt)%mod;
		cout<<ans<<"\n";
	}
	return 0;
}
