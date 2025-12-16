#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+4,mod=998244353;
inline int read(){
	int f=0,x=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') x=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		f=f*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
int c,t;
int n,m;
int a[N];
int ksm(int x,int k){
	int ans=1;
	while(k){
		if(k&1) ans=(ans*x)%mod;
		x=(x*x)%mod;
		k>>=1;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		printf("%lld\n",ksm(2,n));
	}
	return 0;
}

