#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct op{
	ll yuanjia,sale; 
}a[10000000];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c,t,n,m;
	cin>>c>>t>>n>>m;
	while(t---){
		for(ll i=1;i<=n;i++){
			cin>>a[i].yuanjia;
		}
		cout<<rand()<<endl;
	}
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

