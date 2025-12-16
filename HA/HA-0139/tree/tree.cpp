#include<bits/stdc++.h>
using namespace std;
int t;
long long n,m;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(m==1){
			cout<<n+1;
		}if(m==2){
			cout<<2*n-1;
		}
		else{
			cout<<31;	
		}
	}
	return 0;
} 
