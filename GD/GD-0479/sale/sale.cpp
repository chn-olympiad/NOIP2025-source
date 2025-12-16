#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10;
const long long mod=998244353;
int a[N];
long long f[N],inv[N];
long long q_pow(long long x,long long y) {
	long long ans=1;
	while(y) {
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;y>>=1;
	}
	return ans;
}
void init() {
	f[0]=inv[0]=1;
	for(int i=1;i<N;i++) f[i]=f[i-1]*i%mod;
	inv[N-1]=q_pow(f[N-1],mod-2);
	for(int i=N-2;i>=1;i--) inv[i]=inv[i+1]*(i+1)%mod; 
}
long long C(int n,int m) {
	if(n<m) return 0;
	return f[n]*inv[m]%mod*inv[n-m]%mod; 
}
int main() {
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;cin>>c>>t;init();
	while(t--) {
		int n,m;cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		if(a[1]==a[n]) {
			long long ans=0;
			for(int i=m;i<=n;i++) ans=(ans+C(n,m))%mod;
			cout<<ans<<"\n";
		}
		else if(m==1) {
			int cnt=0;
			for(int i=n;i>=1;i--) {
				if(a[i]==a[n]) cnt++;
				else break;
			}
			cout<<(q_pow(2,cnt)-1+mod)%mod*q_pow(2,n-cnt)%mod<<"\n";
		}
		else if(m==2) {
			if(a[n]==a[n-1]) {
				int cnt=0;
				for(int i=n;i>=1;i--) {
					if(a[i]==a[n]) cnt++;
					else break;
				}
				cout<<(q_pow(2,cnt)-cnt-1+mod)%mod*q_pow(2,n-cnt)%mod<<"\n";
			}
			else {
				int cnt=0;
				for(int i=n-1;i>=1;i--) {
					if(a[i]==a[n-1]) cnt++;
					else break;
				}
				cout<<(q_pow(2,cnt)-1+mod)%mod*q_pow(2,n-cnt-1)%mod<<"\n";
			}
		}
		else cout<<"1\n"; 
	}
	return 0;
}
