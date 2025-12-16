#include<bits/stdc++.h>
using namespace std;
const unsigned long long mod=pow(2,64);
int n,q,l,r;
long long b[50009],a[50009];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		unsigned long long o=0;
		long long ma;
		for(int i=1;i<=n;i++){
			ma=-1e10;
			for(int j=max(i-r+1,1);j<=i;j++){
				for(int k=max(j+l-1,i);k<=j+r-1;k++){
					ma=max(ma,b[k]-b[j-1]);
				}
			}
			o^=(i*ma)%mod;
		}
		cout<<o<<endl;
	}
	return 0;
}
