#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	long long n,m;
	for(int i = 0;i<t;i++){
		cin>>n>>m;
		if(m>=n){
			cout<<1;
		}else{
			cout<<pow(2,n-m);
		}
	}
	return 0;
}
