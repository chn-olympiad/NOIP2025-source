#include<bits/stdc++.h>

using namespace std;

#define LL long long

const int N=2e5+5;
const LL mod=998244353;

LL T,n,m,sum,idx,cnt,ans,inf=1e16;
LL A[N],B[N],C[N],D[N];

LL fpow(LL x,LL y){
	LL pas=1,bas=x;
	while(y){
		if(y&1){
			pas*=bas;
			pas%=mod;
		}
		bas*=bas;
		bas%=mod;
		y>>=1;
	}
	return pas;
}

LL NY(LL x){
	return fpow(x,mod-2);
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>n;
	B[0]=C[0]=D[0]=1;
	for(int i=1;i<=6000;i++){
		B[i]=(B[i-1]*2)%mod;
		C[i]=(C[i-1]*i)%mod;
	}
	D[6000]=NY(C[6000]);
	for(int i=5999;i>=1;i--){
		D[i]=(D[i+1]*(i+1))%mod;
	}
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>A[i];
		}
		sort(A+1,A+n+1);
		ans=fpow(2,n);
		if(m<2){
			cout<<ans<<'\n';
		}
		else if(m==2){
			cnt=0;
			for(int j=n-1;j>=1;j--){
				if(A[j]*2<=A[n])break;
				while((A[cnt+1]+A[j]<A[n])&&(cnt+1<j)){
					cnt++;
				}
				sum=fpow(2,cnt);
				ans=(ans-sum+mod)%mod;
			}
			cout<<ans<<'\n';
	    }
	    else{
			cout<<ans<<'\n';
		}
	}
	
	
	
	return 0;
}
