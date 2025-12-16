#include<bits/stdc++.h>
#define ll long long
#define mk make_pair
#define ___ __int128
#define pii pair<int,int>
using namespace std;
const int N=5e4+10,mod=998244353;
inline ll read() {
	ll x=0;int f=1;char ch=getchar();
	while(!isdigit(ch)) {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) {
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return f*x;
}

ll c,t,n,m,a[N];
ll C[5005][5005];

ll qpow(ll base,int x) {
	ll ans=1;
	while(x>0) {
		if(x&1) ans=(ans*base)%mod;
		base=(base*base)%mod;
		x>>=1;
	}
	return ans;
}

void A() {
	cout<<qpow(2,n)<<'\n';
}

void B() {
	ll ans=qpow(2,n);
	for(int i=1;i<=min(n,m);i++) {
		if((m&1)^(i&1)) {
			int j=(m-i)/2;
			ans=(ans-(C[n][i]-C[i+j][i]+mod)%mod+mod)%mod;
		}
	}
	cout<<ans<<'\n';
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C[1][1]=1;
	for(int i=2;i<=5000;i++) {
		for(int j=1;j<=i;j++) {
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
		}
	}
	c=read();t=read();
	while(t--) {
		n=read();m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		if(c==18) A();
		if(c>=10&&c<=12||c>=19&&c<=20) B();
	}
	return 0;
}
