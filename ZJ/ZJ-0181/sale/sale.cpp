/*
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e4+5,mod=998244353;
int Type,t,n,m,a[maxn],fac[maxn],inv[maxn],ifac[maxn],ans,Pow[maxn];
int rd(){
	int res=0,y=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') y=-y;ch=getchar();}
	while(isdigit(ch)) res=(res<<3)+(res<<1)+(ch&15),ch=getchar();
	return res;
}
void init(){
	fac[0]=fac[1]=inv[0]=inv[1]=ifac[0]=ifac[1]=Pow[0]=1;Pow[1]=2;
	for(int i=2;i<maxn;i++){
		fac[i]=fac[i-1]*i%mod;
		inv[i]=inv[mod%i]*(mod-mod/i)%mod;
		ifac[i]=ifac[i-1]*inv[i]%mod;
		Pow[i]=Pow[i-1]*2%mod;
	}
}
int C(int x,int y){
	if(x<y||x<0||y<0) return 0;
	return fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	Type=rd();t=rd();
	while(t--){
		n=rd();m=rd();ans=1;
		for(int i=1;i<=n;i++) a[i]=rd(),ans=ans*2%mod;
		sort(a+1,a+1+n);reverse(a+1,a+1+n);
		// for(int i=1;i<=n;i++) printf("%lld ",a[i]);puts("");
		int num=0;
		for(int i=1;i<=n;i++){
			int p=1;
			while(p<i&&a[p]>=a[i]*2) p++;
			// printf("%lld\n",i);
			if(p>=i) continue;
			if(p-1>m) continue;
			int nowm=m-p+1;
			int pos=i+1,cot=i-1;
			while(p<i&&a[p]>a[i]){
				int Num=C(cot-1,nowm-2);
				while(pos<=n&&a[i]+a[pos]>=a[p]) pos++;
				// printf("test:%lld %lld %lld %lld\n",p,i,pos,Num*Pow[n-pos+1]%mod);
				num=(num+Num*Pow[n-pos+1]%mod+mod)%mod;
				p++;nowm--;
			}
		}
		printf("%lld\n",(ans-num+mod)%mod);
	}
	return 0;
}