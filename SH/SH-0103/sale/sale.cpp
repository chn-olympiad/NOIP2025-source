#include<bits/stdc++.h>
using namespace std;

#define int long long 

const int N=5005,mod=998244353;

int c,t,n,m,a[N],frac[N],inv_frac[N],sumc[N<<1][N<<1],len2[N];

int quickpow(int a,int b) {
	if(b<0) {return 1;}
	int res=1;
	while(b) {
		if(b&1) (res*=a)%=mod;
		b>>=1;(a*=a)%=mod;
	}return res;
}

int C(int n,int m) {if(n>m) return 0;return ((frac[m]*inv_frac[m-n])%mod*inv_frac[n])%mod;}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	len2[0]=1;
	for(int i=1;i<=5000;i++) len2[i]=(len2[i-1]<<1)%mod;
	cin>>c>>t;frac[0]=inv_frac[0]=inv_frac[1]=1;
	for(int i=1;i<=5000;++i) frac[i]=(frac[i-1]*i)%mod;
	inv_frac[5000]=quickpow(frac[5000],mod-2);
	for(int i=5000-1;i>=1;i--) inv_frac[i]=(inv_frac[i+1]*(i+1))%mod;
	for(int i=0;i<=5000;++i) {
		sumc[0][i]=C(0,i);
		for(int j=1;j<=5000;j++) {
			sumc[j][i]=(sumc[j-1][i]+C(j,i))%mod;
		}
	}
	while(t--) {
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i],a[i]<<=1;
		sort(a+1,a+n+1);
		int res=0;
		for(int i=0;i<=n;++i) {
			for(int j=i+1;j<=n;j++) {
				int l=upper_bound(a+1,a+n+1,a[i]+a[j])-a;
				int r=lower_bound(a+1,a+n+1,2*a[j])-a-1;
				//cout<<l<<' '<<r<<'\n';
				if(l>r) continue;
				int ll=max(0ll,m-2-(n-l)),rr=m-2-(n-r);
				if(rr<0) continue;
				int sum1=0;
				int temp=sumc[rr][n-j-1];
				if(ll!=0) temp=((temp-sumc[ll-1][n-j-1])%mod+mod)%mod;
				if(i-1>=0) res+=temp*len2[i-1]%mod;
				else res+=temp;
				res%=mod;
			}
		}
		cout<<(len2[n]-res+mod)%mod<<'\n';
	}
	return 0;
}