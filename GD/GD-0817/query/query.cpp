#include<bits/stdc++.h>
using namespace std;
long long n,a[50010],q;
long long f[50010];
long long k[50010];
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//  Can't use in 4 problems. CE.
	cin>>n;
	for(long long i=1;i<=n;i++){
		cin>>a[i];
		f[i]=f[i-1]=a[i];
	}
	cin>>q;
	while(q--){
		long long L,R;
		cin>>L>>R;
		for(long long i=1;i<=n;i++){
			k[i]=LLONG_MIN;
		}
		for(long long len=L;len<=R;len++){
			for(long long i=1;i<=n;i++){
				for(long long l=max((long long)(1),i-len+1);l+len-1<=n&&l<=i;l++){
					long long r=l+len-1;
					long long tot=f[r]-f[l-1]; 
					k[i]=max(k[i],tot);
				}
			}
		}
		long long ans=0;
		for(long long i=1;i<=n;i++){
			ans^=(i*k[i])% (long long)(pow(2,64)) /* 2^64 can not store. */ ;
		}
		cout<<ans<<endl;
	}
	return 0;
}
