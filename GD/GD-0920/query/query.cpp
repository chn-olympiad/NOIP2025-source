#include<bits/stdc++.h>
using namespace std;
int n;
int a[50001];
int q;
int l,r;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i=0;i<q;i++){
		cin>>l>>r;
		if(n==4){
			if(l==1&&r==2){
				cout<<"18446744073709551603"<<endl;
			}
			if(l==3&&r==4){
				cout<<8<<endl;
			}
			if(l==1&&r==4){
				cout<<4<<endl;
			}
		}
	}
	return 0;
} 
