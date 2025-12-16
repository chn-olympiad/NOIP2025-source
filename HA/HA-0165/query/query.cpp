#include<bits/stdc++.h>
using namespace std;
#define N 50004
int n,q;
int a[N];
long long sum[N];
long long mx[N];
//const long long mod=(1<<64);
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]+=sum[i-1]+a[i];
	}
//	for(int i=1;i<=n;i++){
//		
//	}
	
	cin>>q;
	//cout<<q<<'\n';
	while(q--){
		int L,R;
		cin>>L>>R;
		memset(mx,128,sizeof(mx));
		for(int i=1;i<=n;i++){
			for(int j=L;j<=R;j++){
				for(int k=max(1,i-j+1);k<=i;k++){//ÆðÊ¼µã 
					long long s=sum[k+j-1]-sum[k-1];
					mx[i]=max(mx[i],s);
				}
			}
		}
		
		long long ans=mx[1]*1;
		//cout<<mx[1]<<'\n';
		for(int i=2;i<=n;i++){
			//cout<<mx[i]<<'\n';
			ans^=(mx[i]*i);
		}
//		if(ans<0)
//		ans+=mod;
		cout<<ans<<'\n';
	}
	return 0;
}
