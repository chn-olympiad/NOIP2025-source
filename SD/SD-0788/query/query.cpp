#include<iostream>
#include<cstring>
using namespace std;
long long mod=8446744073709551616;
int n;
long long a[50001];
long long k[50001];
int q;
int ner[41];
int cnt=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			k[i]=-214748364777;
		}
		for(int len=L;len<=R;len++){
			for(int l=1;l<=n;l++){
				int r=l+len-1;
				if(r>n) break;
				long long sum=0;
				for(int i=l;i<=r;i++){
					sum+=a[i];
				}
				for(int i=l;i<=r;i++){
					k[i]=max(k[i],sum);
				}
			}
		}
		long long ans=0;
		for(int i=1;i<=n;i++){
			if(k[i]<0) ans^=(mod+(-k[i]))*i%mod;
			else ans^=k[i]*i;
		}
		cout<<ans<<endl;
	}
	return 0;
}
