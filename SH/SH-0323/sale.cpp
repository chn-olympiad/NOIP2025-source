#include<stdio.h>
#include<algorithm>
#include<iostream>
#define ll long long
using namespace std;
const ll mod=998244353;
int c,t,n,m;
ll tot;
ll a[50005];
ll sum;
bool cmp(int a,int b){
	return a>b;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		tot=1;
		cin>>n>>m;
		bool flagA=1;
		sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>=2&&a[i]!=a[i-1])flagA=0;
			sum+=a[i];
		}
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++){
			tot=(tot<<1);
			tot%=mod;
		}
//		cout<<"ttt:"<<tot<<endl;
		if(m>=sum){
			cout<<tot<<endl;
		}else if(2*m<a[n]){
			cout<<tot<<endl;
		}
		else if(flagA){
			cout<<tot<<endl; 
		}
		else{
			ll un=0;
			
			for(int i=2;i<=n;i++){
				if(a[i]*2>a[i-1]){
					un++;
				}
			}
//			cout<<"un:"<<un<<endl;
			ll mi=1;
			for(int i=1;i<=un;i++){
				mi=(mi<<1);
				mi%=mod;
			}
//			cout<<"mi:"<<mi<<endl;
			cout<<(tot-(un==0?0:mi))%mod<<endl;
		} 
	}
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}

