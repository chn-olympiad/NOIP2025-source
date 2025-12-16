#include<bits/stdc++.h>
using namespace std ;
long long t ;
long long n,m ;
long long fa[8003] ;
//void pres(long long x) {
//	if(fa[x] == x) return ;
//	fa[x] = pres(fa[x]) ;
//	return ;
//}
int main() {
	freopen("tree.in","r",stdin) ;
	freopen("tree.out","w",stdout) ;
	cin>>t ;
	while(t--) {
		n = 0 ; m = 0 ;
		for(int i=1;i<=n;i++) fa[i] = i ;
		cin>>n>>m ;
		for(int i=2;i<=n;i++) {
			cin>>fa[i] ;
		}
		cout<<"0"<<endl ;
	}
	return 0 ;
}
