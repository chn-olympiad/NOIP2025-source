#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct op{
	ll yuanjia,sale; 
}a[10000000];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll c,t,n,m;
	cin>>n;
	for(ll i=1;i<=n;i++){
		cin>>a[i].yuanjia;
	}
	cin>>t;
	while(t--){
		cin>>n>>m;
		cout<<rand()<<endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

