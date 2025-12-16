#include<bits/stdc++.h>
using namespace std;
const long long N=5e4+10,mod=9223372036854775807;
long long n,q,L,R;
long long a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(long long i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		long long ans=0;
		for(long long k=1;k<=n;k++){
			long long num=-LLONG_MAX+1;
			for(long long l=1;l<=n;l++){
				if(l>k) break;
				long long sum=-LLONG_MAX;
				for(long long r=k;r<=n;r++){
					if((r-l+1)<L||(r-l+1)>R) continue;
					long long Num=0;
					for(long long OI=l;OI<=r;OI++){
						Num+=a[OI];
					}
					sum=max(sum,Num);
				}
				num=max(num,sum);
			}
			if(k==1) ans=num;
			else{
				long long KL=(k*num)%mod;
				ans=ans^KL;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
