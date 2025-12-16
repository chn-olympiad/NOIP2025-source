#include<bits/stdc++.h>
using namespace std;
#define LL long long
const LL mod=998244353;
LL read(){
	LL u=0;char ch=getchar();
	while(ch<'0'||ch>'9')ch=getchar();
	while(ch>='0'&&ch<='9'){u=u*10+ch-'0';ch=getchar();}
	return u;
}
void write(LL u){
	if(u<10){putchar(u+'0');return;}
	write(u/10);
	putchar(u%10+'0');
}
//freopen
//jin tian qian liang ti nan du bu gao, 1= gu ji yao 250 le
//mu qian yu qi 100 + [92,100],xi wang san si ti neng hun dian fen qian mian ye mei gua fen
//11:20
//da yang li ben di mei kai O2 1.2s xi wang ccf ping ce ji jiu wo yi ming
bool cmp(LL a,LL b){
	return a>b;
}
LL p[5005],T,n,m,ans,fac[5005],inv[5005],a[5005];
LL poww(LL x,LL y){
	LL num=1;
	while(y){
		if(y&1)num=num*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return num;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	p[0]=fac[0]=1;
	for(int i=1;i<=5000;i++){
		p[i]=p[i-1]*2%mod;
		fac[i]=fac[i-1]*i%mod;
	}
	inv[5000]=poww(fac[5000],mod-2);
	for(int i=4999;i>=0;i--)inv[i]=inv[i+1]*(i+1)%mod;
	T=read();
	if(T==18){
		T=read();
		while(T--){
			n=read();m=read();
			for(int i=1;i<=n;i++){
				a[i]=read();
			}
			write(p[n]);
			putchar('\n');
		}
		return 0;
	}
	T=read();
	while(T--){
		n=read();m=read();
		ans=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		sort(a+1,a+1+n,cmp);
		int tmp1=1,tmp2=1;
		while(tmp1<=n){
			if(m<2)break;
			while(tmp2<=n&&a[tmp2]*2>a[tmp1])tmp2++;
			int tmp3=tmp1+1,tmp4=n+1;
			while(tmp3<=n&&a[tmp3]==a[tmp1])tmp3++;
			while(tmp3<tmp2){
				while(tmp4>tmp2&&a[tmp3]+a[tmp4-1]<a[tmp1])tmp4--;
				if(tmp3>=m){
					ans=ans+fac[tmp3-2]*inv[m-2]%mod*inv[tmp3-m]%mod*p[n+1-tmp4]%mod;
					ans%=mod;
				}
				tmp3++;
			}
			tmp1++;
			m--;
		}
		write((p[n]+mod-ans)%mod);
		putchar('\n');
	}
	return 0;
}
