#include<bits/stdc++.h>
using namespace std;
const int mod=998244353,N=5e4+10;
int a[N],pw[N],jc[N],inv[N],invjc[N];
int C(int n,int m){
	if(n<m || n<0 || m<0)return 0;
	return 1ll*jc[n]*invjc[m]%mod*invjc[n-m]%mod;
}
void solve(){
	int n,m,ans=0;
	scanf("%d%d",&n,&m);
	for(int i=0;i<=2*n;i++)a[i]=0;
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	if(m==1){
		printf("%d\n",pw[n]);
		return ;
	}
	sort(a+1,a+1+n);
	reverse(a+1,a+1+n);
	int p=1;
	for(int j=1;j<=n;j++){
		int k=n;
		while(p<=n && 2*a[p]>a[j])p++;
		p--;
		for(int i=j+1;i<=p;i++){
			while(k>p && a[k]<a[j]-a[i])k--;
			if(k<=n && (k<=p || a[k]>=a[j]-a[i]))k++;
			int tmp=(pw[n-k+1]-(a[i]==a[j])+mod)%mod;
			ans=(ans+1ll*C(i-2,m-2-j+1)*tmp)%mod;
		}
	}
	printf("%d\n",(pw[n]-ans+mod)%mod);
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=jc[0]=invjc[0]=jc[1]=inv[1]=invjc[1]=1;
	pw[1]=2;
	for(int i=2;i<=1e4;i++){
		pw[i]=pw[i-1]*2%mod;
		jc[i]=1ll*jc[i-1]*i%mod;
		inv[i]=(-1ll*(mod/i)*inv[mod%i]%mod+mod)%mod;
		invjc[i]=1ll*invjc[i-1]*inv[i]%mod;
	}
	int CCC,T;
	scanf("%d%d",&CCC,&T);
	while(T--)solve();
	return 0;
}

