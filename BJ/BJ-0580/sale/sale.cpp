#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,mod=998244353;
typedef long long ll;
ll frc[N],qfrc[N],pw2[N];
ll ans;
int n,m,a[N];
double pn[N*2];
int t,c;
ll C(int a,int b){
	return frc[b]*qfrc[a]%mod*qfrc[b-a]%mod;
}
ll pw(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=(ans*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	frc[0]=pw2[0]=1;
	for(int i=1;i<N;i++)frc[i]=frc[i-1]*i%mod;
	for(int i=0;i<N;i++)qfrc[i]=pw(frc[i],mod-2);
	for(int i=1;i<N;i++)pw2[i]=pw2[i-1]*2%mod;
	scanf("%d%d",&c,&t);
	while(t--){
	
	scanf("%d%d",&n,&m);
	
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		pn[i*2-1]=a[i];
		pn[i*2]=a[i]/2.0;
	}
	sort(a+1,a+1+n);
	sort(pn+1,pn+1+n*2);
	
	for(int c=1;c<=n;c++){
		int l=lower_bound(a+1,a+1+n,a[c]/2.0)-a;
		l--;
		if(l!=0){
			for(int i=1;i<=l;i++){
				ans=(ans+pw2[i-1])%mod;
			}
		}
		l=upper_bound(a+1,a+1+n,a[c])-a;
		int r=lower_bound(a+1,a+1+n,a[c]*2)-a;
		
		r--;
		int len=r-l+1;
		int els=n-r;
		
		if(len==0 )continue;
		//cout<<l<<' '<<r<<' '<<a[c]<<' '<<len<<' '<<els<<endl;
		for(int k=1-m%2;k<=m;k+=2){
			for(int p=0;p<len;p++){
				if(k+(m-k)/2>=len+els)continue;
				ans+=C(k,p)*C(els,k-1-p)%mod;
				ans%=mod;
				//cout<<C(k,p)<<' '<<C(els,k-1-p)<<endl;
			}
		}
	}
	printf("%lld\n",(pw2[n]-ans+mod)%mod);
	ans=0;
	}
	return 0;
}
/*
0 1
5 5
3 3 5 4 6
*/