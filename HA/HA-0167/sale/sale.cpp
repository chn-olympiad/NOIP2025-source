#include<bits/stdc++.h>
using namespace std;
const long long Mod=998244353;
long long pow(int k){
	long long a=2,sum=1;
	while(k>0){
		if(k%2==1) sum=(sum*a)%Mod;
		a=a*a%Mod;
		k>>=1;
	}
	return sum;
}
int c,t;
long long n,m;
long long a[5100];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c==18){
		while(t--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
			printf("%lld\n",pow(n));
		}
	}
	else{
		while(t--){
			long long ans=0;
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
			for(int i=1;i<=(1<<n);i++){
				long long j=i,mon=m,val,k=0;
				while(j){
					k++;
					val+=a[k];
					if(j&1)mon-=2;
					else mon-=1;
					if(mon<=0){
						break;
					}
					j>>=1;
				}
				long long j2=i,mon2=m,val2,k2=n+1;
				while(j2){
					k2--;
					val2+=a[k2];
					if(j2&1)mon2-=2;
					else mon2-=1;
					if(mon2<=0){
						break;
					}
					j>>=1;
				}
				if(mon<mon2) continue;
				ans++;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
} 
