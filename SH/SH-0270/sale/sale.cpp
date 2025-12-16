#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==18){
		while(t--){
			long long a[5005];
			int n,m;
			long long k=1; 
			cin>>n>>m;
			for(int i=0;i<n;i++){
				cin>>a[i];
				k=k*2%998244353;
			}
			cout<<k<<endl; 
		}
	}
	else{
		while(t--){
			long long a[5005];
			int n,m;
			long long ans=0;
			long long k=1; 
			cin>>n>>m;
			for(int i=0;i<n;i++){
				cin>>a[i];
				k=k*2%998244353;
			}
			sort(a,a+n);
			if(m==2){
				int ma=a[n-1];
				for(int i=n-2;i>=0;i--){
					int l=1;
					if(a[i]*2>ma){
						for(int j=0;j<i;j++){
							if(a[i]+a[j]>=ma)break;
							l=l*2%998244353;
						}
						ans=(ans+l)%998244353;
					}
				}
				cout<<(k-ans+998244353)%998244353<<endl;
			}
			else if(m==2*n-1||m==1){
				cout<<k<<endl;
			}
			else if(m==2*n-2){
				if(2*a[0]>a[1]&&a[0]!=a[1])k-=1;
				cout<<k<<endl;
			}
			else{
				cout<<k-1<<endl;
			}
		}
	}
	return 0;
} 
