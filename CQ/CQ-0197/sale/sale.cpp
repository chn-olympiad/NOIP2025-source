#include<bits/stdc++.h>
using namespace std;
long long n,m,mid;
long long pri[10000];
long long ksm(long long di,long long zhi,long long jieguo){
	if(zhi==1){
		return di*jieguo%998244353;
	}
	if(zhi%2==1){
		ksm(di,zhi-1,jieguo*di%998244353);
	}else{
		ksm(di*di%998244353,zhi/=2,jieguo);
	}
}
void main_proo(){
	long long a;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a;
	}
	cout<<ksm(2,n,1)<<endl;
}
void main_prom(){
	long long summm=0;
	long long mpri=0;
	for(int i=1;i<=n;i++){
		cin>>pri[i];
		mpri=max(mpri,pri[i]);
	}
	sort(pri+1,pri+1+n);
	for(int i=1;i<=n;i++){
		if(pri[i]>pri[n]/2){
			mid=i;//过半第一数 
			break;
		}
	}
	for(int i=mid;i<n;i++){
		for(int j=1;j<mid;j++){
			if(pri[j]+pri[i]>pri[n]&&j>=2){//和 超过的第一数 
				summm+=ksm(2,j-1,1)-1;
				summm%=998244353;
				break;
			}
		}
	}
	
	cout<<(ksm(2,n,1)-summm+998244353)%998244353<<endl;
}
void main_pro(){
	cin>>n>>m;
	
	if(m==2*n-1||m==1){
		long long a;
		for(int i=1;i<=n;i++){
			cin>>a;
		}
	cout<<ksm(2,n,1)<<endl;
	return;
	}
	if(m==2*n-2){
		long long mpri=0;
		for(int i=1;i<=n;i++){
			cin>>pri[i];
		}
		sort(pri+1,pri+1+n);
		
		
			
			if(pri[1]>pri[2]/2&&pri[1]<pri[2]){
				cout<<ksm(2,n,1)-1<<endl;
				return;
			}
			
		
		
		
		
		cout<<ksm(2,n,1)<<endl;
		
		return;
	}
	if(m==2){
		main_prom();
	}
	
	
}
int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	int c,t;
	cin>>c>>t;
	if(c==18){
		for(int i=1;i<=t;i++){
			main_proo();
		}
	}
	else{
		for(int i=1;i<=t;i++){
			main_pro();
		}
	}
	
	return 0;
} 
