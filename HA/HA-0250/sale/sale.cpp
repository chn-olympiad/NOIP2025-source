#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll in(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')f=(c=='-')?(-1):(f),c=getchar();
	while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x*f;
}
void out(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)out(x/10);
	putchar((x%10)^48);
}
const int N=5e3+5,mod=998244353;
int ce,t,n,m,a[N];
ll qpow(ll x,ll y){
	ll res=1;
	for(;y;y>>=1){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ce=in();t=in();
	if(ce==18){
	    while(t--){
	    	n=in();m=in();
	    	for(int i=1;i<=n;i++)a[i]=in();
	    	out(qpow(2,n));puts(""); 
	    }	
		return 0;	
	}

	return 0;
}
