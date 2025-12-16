#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5,mod=998244353;
inline int qread(){
	#define qr qread()
	int x=0,t=1,c=getchar();
	while(c<'0'||c>'9'){
		t^=(c=='-');
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar(); 
	}
	return (t?x:-x); 
}
inline void qwrite(int x){
	#define qw(_) qwrite(_)
	#define qws(_) qw(_),putchar(' ')
	#define qwe(_) qw(_),putchar('\n')
	if(x<0) putchar('-'),x=-x;
	if(x>9) qw(x/10);
	putchar(x%10+'0');
	return;
}
inline int qpow(int x,int p){
	int t=1;
	x%=mod;
	while(p>1){
		if(p&1) t=(x*t)%mod;
		x=(x*x)%mod;
		p>>=1;
	}
	return (x*t)%mod;
}
int a[N];
inline bool cmp(int x,int y){
	return x>y;
}
int fac[N],infac[N];
inline void init(int n){
	fac[0]=1;
	for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%mod;
	infac[n]=qpow(fac[n],mod-2);
	for(int i=n-1;i>=0;i--) infac[i]=infac[i+1]*(i+1)%mod;
	return;
}
inline int C(int n,int m){
	if(m>n||n==0) return 0;
	if(n==m) return 1;
	return fac[n]*infac[n-m]%mod*infac[m]%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=qr,t=qr;
	init(5005);
	while(t--){
		int n=qr,m=qr;
		for(int i=1;i<=n;i++) a[i]=qr;
		qwe(qpow(2,n)); 
//		sort(a+1,a+n+1,cmp);
//		int ans=0;
//		for(int i=1,j=0;i<=n;i++){
//			while(a[j+1]>a[i]*2) j++;
//			qws(i);qwe(j);
//			for(int k=0;k<=min(j,m-1);k++){
//				qws(C(j,k));qwe(C(i-j-1,m-1-k));qws(i-j-1);qwe(m-1-k);
//				ans+=C(j,k)*C(i-j-1,m-1-k);
//				ans%=mod;
//			}
//		}
//		qwe(ans);
	}
	return 0;
}
/*
完了没推出来柿子，凄凉的世界走投无路了。 
*/
