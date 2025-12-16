#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int f[N],inv[N];
int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=x*10+(ch^48),ch=getchar();
	return x*f;
}int write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10),putchar(x%10^48);
	else putchar(x^48);
}
int qpow(int x,int y){
	int ret=1;
	while(y){
		if(y&1)(ret*=x)%=mod;
		(x*=x)%=mod;y>>=1;
	}return ret;
}
void Get(){f[0]=1;int n=N-3;
	for(int i=1;i<=n;i++)f[i]=f[i-1]*i%mod;
	inv[n]=qpow(f[n],mod-2);
	for(int i=n-1;i>=0;i--)inv[i]=inv[i+1]*(i+1)%mod;
}
int C(int n,int m){
	return f[n]*inv[m]%mod*inv[n-m]%mod;
}
int a[N];
void solve(){
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	cout<<qpow(2,n);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int XX,T;cin>>XX>>T;
	Get();
	while(T--){
		solve();cout<<'\n';
	}
	return 0;
}
