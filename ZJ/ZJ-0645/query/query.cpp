#include<bits/stdc++.h>
using namespace std;
int n,a[50005],q,L,R,qzh[50005],k,anst;
unsigned long long ans;
int qpow(int a,int b){//a^b
	int ans=1;
	int base=a;
	while(b>1){
		if(b&1)ans=(ans*base);
		base=(base*base);
		b>>=1;
	}
	return (ans*base);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qzh[i]=qzh[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		anst=0;
		for(int i=1;i<=n;i++){
			int k=-2000005;
			for(int j=L;j<=R;j++){
				for(int start=max(1,i-j+1);start<=min(i,n-j+1);start++){
					int end=start+j-1;
					k=max(k,qzh[end]-qzh[start-1]);
				}
			}
			anst^=(i*k);
		} 
		ans=anst;
		cout<<ans<<'\n';
	}
	
	return 0;
}
