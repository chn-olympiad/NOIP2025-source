#include<iostream>
using namespace std;
int t,n,m;

int main(){
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(m==2){
			printf("%d",n+1);
		}
	}
	return 0;
}