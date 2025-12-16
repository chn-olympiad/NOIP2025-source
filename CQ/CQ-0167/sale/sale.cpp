#include<bits/stdc++.h>
using namespace std;
long long a[5005],b[5005],r[5005],f[5005];
int main(){
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	a[0]=1;
	for(int i=1;i<=5001;i++){
		a[i]=a[i-1]*2;
		a[i]%=998244353;
		if(i!=1){
			b[i]=b[i-1]+a[i];
		}
	}
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>r[i];
			
		}
		sort(r,r+n);
//		long long num=a[n];
//		
//		int f=1;
//		for(int i=n-1;i>=0;i--){
//			if(r[i]*2<=r[n-1]){
//				break;
//			}
//			for(int j=i-1;j>=1;j--){
//				if(r[j]*2<=r[n-1]){
//					break;
//				}
//				for(int z=j-1;z>=0;z--){
//					if(r[z]*2<=r[n-1]){
//						break;
//					}
//					if(r[j]+r[z]>r[i]){
//						num-=a[z];
//						num%=998244353;
//						break;
//					}
//				}
//				
//				
//				}
//				//else break;
//			}
//		while(num<0){
//			num+=998244353;
//		}
//		cout<<num<<endl;
		long long num=a[n];
		if(m==2*n-1){
			cout<<a[n];
		}
		
		else {
			if(r[0]*2>r[1]&&r[0]!=r[1]){
				num--;
			}
			//cout<<r[0]+r[n-2]<<"    "<<r[n-1]<<endl;
			cout<<num<<endl;
		}
	}
	return 0;
} 
