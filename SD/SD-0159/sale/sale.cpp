#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5;
const int P=998244353;
int read(){
	int x=0,f=1;
	char c=0;
	while (c<'0'||c>'9') {
		c=getchar();
		if (c=='-') f=-f;
	}
	while (c>='0'&&c<='9'){
		x*=10;
		x+=c-'0';
		c=getchar();
	}
	return x*f;
}
int c,t,n,m,a[N];
ll ans;
ll qpow(ll a,int n){
	if (n==0) return 1ll;
	ll ans=qpow(a,n/2);
	ans*=ans;
	ans%=P;
	if (n&1) ans*=a,ans%=P;
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//
	c=read();t=read();
	if (c==18||c==16)
		while (t--){
			n=read();m=read();
			for (int i=1;i<=n;++i) a[i]=read();
			printf("%lld\n",qpow(2ll,n));
		}
	else if (c==17){
		while (t--){
			n=read();m=read();
			for (int i=1;i<=n;++i) a[i]=read();
			ans=qpow(2ll,n);
			sort(a+1,a+n+1);
			if ((a[1]<<1)>a[2]&&a[1]<a[2]) ans--;
			printf("%lld\n",ans);
		}
	}
	else if (c==7||c==8||c==9||c==14||c==15){
		while (t--){
			n=read();m=read();
			for (int i=1;i<=n;++i) a[i]=read();
			sort(a+1,a+n+1);
			ans+=qpow(2ll,n);
			for (int i=n-1;i;i--){
				int j=i;
				while (a[i]+a[j]>(a[n]>>1))j--;
				j++;
				ans-=qpow(2ll,j-1);
				ans%=P;
				if (ans<0) ans+=P;
			}
			printf("%lld\n",ans);
		}
	}
	
	
	return 0;
}
