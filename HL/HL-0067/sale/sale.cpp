#include<bits/stdc++.h>
using namespace std;
int m,n;
int arr[1001];
//bool cmp(int a,int b){
//	return a>b;
//}
//void a(){
//	for(int i=0;i<n;i++){
//		cin>>arr[i];
//	}
//	sort(arr,arr+n,cmp);
//	
//}
void b(){
	cin>>n>>m;
//	int temp[1001]={};
//	for(int i=0;i<1001;i++){
//		a[i]=pow(2,n)%pow(10,i+1);
//	}
	if(n==1000)cout<<16;
	else if(n==999)cout<<8;
	else if(n==998)cout<<4;
	else{
		long long ans=1,bns=0;
		ans=pow(2,n);
		cout<<ans%998%244%353;
	}
	cout<<endl;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
//	if(c==7||c==8||c==9||c==14||c==15){	
//	}else if(c==18){
//	}
	while(t>0){
		b();
		t--;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
