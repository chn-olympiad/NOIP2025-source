#include<bits/stdc++.h>
using namespace std;
const int N=100088;
int a[N],b[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;cin>>c>>t;
	int n,m;
	for(int z=1;z<=t;z++){
		cin>>n>>m;
		long long k=1;
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		
		for(int j=1;j<=n;j++){
			cin>>a[j];//Ô­¼Û 
		}
		for(int i=1;i<=n-1;i++){
			for(int j=i+1;j<=n;j++){
				if(a[i]<a[j]) swap(a[i],a[j]);
			}
		}
		for(int i=1;i<=n-2;i++){
			if(a[i]>=(a[i+1]+a[i+2])){
				b[i]++;
			} 
			if(a[i]>=(a[i+1]/2+a[i+2])){
				b[i]++;
			} 
			if(a[i]>=(a[i+1]+a[i+2]/2)){
				b[i]++;
			} 
			if(a[i]>=((a[i+1]+a[i+2]/2))){
				b[i]++;
			} 
			if((a[i]/2)>=(a[i+1]+a[i+2])){
				b[i]++;
			}
			if((a[i]/2)>=(a[i+1]/2+a[i+2])){
				b[i]++;
			} 
			if((a[i]/2)>=(a[i+1]+a[i+2]/2)){
				b[i]++;
			} 
			if((a[i]/2)>=(a[i+1]/2+a[i+2]/2)){
				b[i]++;
			} 
		}
		for(int q=1;q<=n-2;q++) {
			if(b[q]>0){
				k*=b[q];k%=998244353;
			}
			
		}
		cout<<k<<endl;
	}
	
	
	
	return 0;
}
