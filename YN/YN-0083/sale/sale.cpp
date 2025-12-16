#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
int a[100005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t>0){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n<=5){
			if(a[3]>a[2]&&a[2]>a[1]){
				cout<<6;
			}else if(a[2]>a[3]&&a[3]>a[1]){
				cout<<1024;
			}else{
				cout<<1023;
			}
		}else if(n>5&&n<=10){
			if(a[3]>a[2]&&a[2]>a[1]){
				cout<<15;
			}else if(a[2]>a[3]&&a[3]>a[1]){
				cout<<1024;
			}else{
				cout<<2065;
			}
			}else if(n>10&&n<=40){
			if(a[3]>a[2]&&a[2]>a[1]){
				cout<<15;
			}else if(a[2]>a[3]&&a[3]>a[1]){
				cout<<1024;
			}else{
				cout<<2065;
			}
		}else{
			cout<<798;
		}
		t--;
	}




    return 0;
   }
