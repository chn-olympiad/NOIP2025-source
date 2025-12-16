#include<cstdio>
#include<cmath>
#include<algorithm>
#define int long long
using namespace std;
const int N=5e3+5,M=1e6+5,mod=998244353;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	}
	return x*f;
}
inline int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int n,m,a[N];
int fac[M],inv[M];
inline bool cmp(int xx,int yy){
	return xx>yy;
}
inline int C(int n,int m){
	if(n<0||m<0||n<m)return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=1;
	for(int i=1;i<M;i++)fac[i]=fac[i-1]*i%mod;
	inv[M-1]=ksm(fac[M-1],mod-2);
	for(int i=M-2;i>=0;i--)inv[i]=inv[i+1]*(i+1)%mod;
	int c=read(),T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++)a[i]=read();
		int ans=ksm(2,n);
		sort(a+1,a+n+1,cmp);
//		for(int i=1;i<=n;i++)printf("%lld ",a[i]);
//		puts("");
		a[n+1]=0;
		int p=n+1;
		for(int i=1;i<=n;i++){
			int cnt=0,val=0;
			for(int j=i+1;j<=n;j++){
				if(a[j]==a[i])continue;
				if(a[j]<ceil(1.0*(a[i]+1)/2))break;
				val=a[j];
				cnt++;
			}
			if(cnt==0)continue;
			while(p>i&&val+a[p]<a[i])p--;
			if(p<=n&&val+a[p]>=a[i])p++;
//			printf("%lld %lld %lld %lld\n",i,cnt,val,p);
			for(int j=i-1;j<=2*(i-1);j++){
//				puts("!");
				if(m-j-1<=0)continue;
//				puts("@");
				if(cnt<m-j-1)continue;
//				puts("#");
//				printf("######%lld %lld %lld %lld %lld\n",i-1,2*(i-1)-j,m-j-1,n-p+1,ksm(2,n-p+1));
				ans=(ans-C(i-1,2*(i-1)-j)*C(cnt,m-j-1)%mod*ksm(2,n-p+1)%mod+mod)%mod;
//				ans=(ans-C(cnt,m-j-1)*ksm(2,n-cnt-1)%mod+mod)%mod;
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
