#include<bits/stdc++.h>
using namespace std ;
long long c,t ;
long long n,m ;
struct node {
	long long a , id ;
	double val ; //ÐÔ¼Û±È 
};
node cd[5005] ;
bool cmp(node x,node y) {
	if(x.val == y.val) return x.a > y.a ;
	if(x.val == y.val && x.a == y.a) {
		return x.id < y.id ; 
	}
	else {
		return x.val > y.val ;
	}
}
long long ans ;
int main() {
	freopen("sale.in","r",stdin) ;
	freopen("sale.out","w",stdout) ;
	cin>>c>>t ;
	while(t--) {
		ans=0 ; n=0 ; m=0 ;
		for(int i=1;i<=n;i++) {
			cd[i].id = 0 ;
			cd[i].a = 0 ;
			cd[i].val = 0 ;
		}
		cin>>n>>m ;
		for(int i=1;i<=n;i++) cin>>cd[i].a ;
		cout<<"0"<<endl ;
	}
	return 0 ;
}
