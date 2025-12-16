#include<bits/stdc++.h>
using namespace std;
template<typename T> T in(){
	T x=0,f=1;char c=getchar();while(c<48||c>57){if(c=='-') f=-f;c=getchar();}
	while(c>=48&&c<=57){x=(x<<3)+(x<<1)+(c^48);c=getchar();}return x*f;
}
template<typename T> void out(T x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x^48);
	else out<T>(x/10),putchar((x%10)^48);
}
int c,t,n,m,a[5005],ans;
const int mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=in<int>(),t=in<int>();
	while(t--){
		n=in<int>(),m=in<int>(),ans=1;
		for(int i=1;i<=n;i++) a[i]=in<int>();
		while(n--) ans=(ans*2)%mod;
		out<int>(ans-1);
	}
	return 0;
}
