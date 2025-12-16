#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=998244353;
int read(){
	int w=1,x=0;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')w*=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*w;
}
int n,m,id,T;
struct candy{
	int num,w;
}a[N];
int inv[N],fac[N],ans,sum;
int C(int n,int m){
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int ksm(int a,int b){
	if(b<0)return 0;
	int res=1;
	while(b){
		if(b&1){
			res=(res*a)%mod;
		}
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}
bool cmp(candy x,candy y){
	return x.w>y.w;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	id=read();T=read();
	inv[1]=inv[0]=fac[1]=fac[0]=1;
	for(int i=2;i<N;i++){
		inv[i]=(inv[mod%i]*(mod-mod/i))%mod;
		fac[i]=fac[i-1]*i%mod;
	}
	for(int i=1;i<N;i++){
		inv[i]=inv[i-1]*inv[i];
	}
	while(T--){
		n=read(),m=read();sum=0;
		for(int i=1;i<=n;i++){
			a[i].w=read()*2;
			a[i].num=i;
		}
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(i>=m)break;
			if(m-3>(i-1)*2)continue;
			for(int j=i+1;j<=n;j++){
				if(a[i].w/2>=a[j].w){
					for(int k=i+1;k<j;k++){
						if(m-i-1>i)continue;
						if(m-1-i>=0){
							sum+=ksm(2,m-i-1)*ksm(2,n-k);
							sum%=mod;	
						}
					}
					//cout<<j<<endl;
					break;
				}
				//cout<<i<<" "<<j<<" "<<a[i].w/2<<" "<<a[j].w<<" "<<sum<<endl;
			}
		}
		cout<<(ksm(2,n)-sum+mod)%mod<<endl;
		//printf("%lld\n",(ksm(2,n)-sum+mod)%mod);
	}
}
