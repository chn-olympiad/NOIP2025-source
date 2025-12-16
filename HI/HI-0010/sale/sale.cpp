#include<bits/stdc++.h>
using namespace std;

long long n,m,c,t;
long long a[13];

struct candy{
	long long v;
	long long vp;
	long long pr;
	bool operator<(candy& c)const{
		long long a=vp,b=c.vp;
		if(a<b){
			return false;
		}else if(a>b){
			return true;
		}else{
			a=v;
			b=c.v;
			if(a>b){
				return true;
			}else{
				return false;
			}
		}
	}
};

candy use0[13];
const long long p=998244353;

long long dp[105];

long long pack(){
	long long r=0;
	memset(dp,0,sizeof(dp));
	for(long long i=0;i<n;i++){
		for(long long j=m;j>=use0[i].pr;j--){
			dp[j]=max(dp[j-use0[i].pr]+use0[i].v,dp[j]);
			r=max(r,dp[j]);
		}
	}
	return r;
}

long long f_p(int k){
	long long a0=2;
	long long a=1;
	while(k>0){
		if(k%2){
			a=(a*a0)%p;
		}
		a0=(a0*a0)%p;
		k/=2;
	}
	return a;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c<=5){
		while(t--){
			cin>>n>>m;
			long long ans=(1<<n);
			for(long long i=0;i<n;i++){
				cin>>a[i];
			}
			for(long long i=0;i<(1<<n);i++){
				for(long long j=0;j<n;j++){
					if((1<<j)&i){
						use0[j]={a[j],a[j],1};
					}else{
						use0[j]={a[j],a[j]/2,2};
					}
				}
				sort(use0,use0+n);
				long long m0=m,cnt0=0;
				for(long long j=0;j<n;j++){
					if(m0>=use0[j].pr){
						m0-=use0[j].pr;
						cnt0+=use0[j].v;
					}
				}
				if(cnt0<pack()){
					ans--;
				}
			}
			cout<<ans<<'\n';
		}
	}else if(c==18){
		while(t--){
			cin>>n>>m;
			cout<<f_p(n)<<'\n';
		}
	}
	
	return 0;
}

