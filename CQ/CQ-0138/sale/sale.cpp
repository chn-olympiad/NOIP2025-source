#include<bits/stdc++.h>
using namespace std;
#define ls id<<1
#define rs id<<1|1
#define ull unsigned long long
#define fi first
#define se second
#define MAXN 5000
int id,T,n,m,a[MAXN+5];
const int mod=998244353;
long long qpow(long long a,long long b){
	long long ret=1;
	while(b){
		if(b%2) ret=ret*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return ret;
}
long long fac[MAXN+5],inv[MAXN+5],sum2[MAXN+5];
void init(){
	fac[0]=inv[0]=1;
	for(int i=1;i<=MAXN;i++){
		fac[i]=fac[i-1]*i%mod;
		inv[i]=inv[i-1]*qpow(i,mod-2)%mod;
		sum2[i]=(sum2[i-1]+qpow(2,i-1))%mod;
	}
}
long long C(long long x,long long y){
	if(x<0||y<0||x<y) return 0;
	return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>id>>T;
	init();
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		for(int i=1,j=n;i<j;i++,j--) swap(a[i],a[j]);
		long long ans=0;
		for(int i=1;i<=n;i++){
			int len=m-2-(i-1);
			if(len<0) continue;
			long long sum=0;
			int tot=n;
			for(int j=i+1;j<=n;j++){
				if(a[j]<=1.0*a[i]/2) break;
				if(a[j]==a[i]) continue;
				long long sum1=0;
				int val=a[i]-a[j];
				//while(tot&&a[tot]<val) tot--;
				//tot++;
				//if(a[tot]>=val) cout<<"cnm "<<endl;
				int l=j+1,r=n;
				while(l<r){
					int mid=(l+r)>>1;
					if(a[mid]>=val) l=mid+1;
					else r=mid;
				}
			//	if(max(j+1,tot)!=r) cout<<"debug "<<endl;
				//r=max(j+1,tot);
				if(a[n]>=val) r=n+1; 
				sum1=(sum1+sum2[n-r+1])%mod;
				sum1=(sum1+1)%mod;
				sum=(sum+sum1*C(j-2,len)%mod)%mod;
			}
			ans=(ans+sum)%mod;
		}
		ans=qpow(2,n)-ans;
		ans=(ans%mod+mod)%mod;
		printf("%lld\n",ans); 
	}
}

