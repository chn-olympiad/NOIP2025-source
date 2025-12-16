#include<bits/stdc++.h>
#define ll long long
#define pb(A) push_back(A)
#define mk(A,B) make_pair(A,B)
using namespace std;
ll read(){
	ll S=0,F=1;char ch=getchar();
	while(!isdigit(ch)) {
		if(ch=='-')F*=-1;
		ch=getchar();
	}while(isdigit(ch)){
		S=(S<<3)+(S<<1)+(ch^48);
		ch=getchar();
	}return S*F;
}const ll N=5000,MOD=998244353;
ll power(ll A,ll B){
	ll C=1;while(B){
		if(B&1)C=C*A%MOD;
		B>>=1;A=A*A%MOD;
	}return C;
}ll fac[N+10],inv[N+10];
ll C(int n,int m){
	if(n<m)return 0;
	return fac[n]*inv[m]%MOD*inv[n-m]%MOD;
}
ll c,T,n,m,a[N+10],p[N*2+10];
ll buc[N+10],t0,t1,t2;
ll gv(int A){
	int id=(A-1)%n+1;
	ll V=a[id]*((A>n)?2ll:1ll);
	return V;
}int main(){fac[0]=inv[0]=1;
	for(int i=1;i<=N;i++)fac[i]=fac[i-1]*i%MOD;
	inv[N]=power(fac[N],MOD-2);
	for(int i=N-1;i>0;i--)inv[i]=inv[i+1]*(i+1)%MOD; 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();T=read();while(T--){
		n=read();m=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n*2;i++)p[i]=i;
		sort(p+1,p+n+1,[](int A,int B){return (gv(A)==gv(B))?((a[(A-1)%n+1]==a[(B-1)%n+1])?A<B:a[(A-1)%n+1]>a[(B-1)%n+1]):gv(A)>gv(B);});
		t0=t1=0;t2=n;
		for(int i=0;i<=n*2;i++){
			
		}
		for(int i=1;i<=n;i++)buc[i]=0;	
	}
	return 0;
} 
