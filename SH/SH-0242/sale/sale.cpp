#include<bits/stdc++.h>
using namespace std;
const int mol=998244353;
int c,t,n,m;
int a[5050];

int pow(int x,int p){
	if(p==1){
		return x%mol;
	}
	if(p%2==0){
		return pow(x,p/2)*pow(x,p/2)%mol;
	}
	if(p%2==1){
		return x*pow(x,p/2)*pow(x,p/2)%mol;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i]; 
		}
		cout<<pow(2,n)%mol;
	}
	return 0;
}
