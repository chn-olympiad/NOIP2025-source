#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	/*ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);*/
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		int n,m;
		cin>>n>>m;
		int k=n/30;
		long long z=1;
		while(k--){
			z=(z*75497471)%998244353;
		}
		if(n%30!=0){
			z=(long long)(z*pow(2,n%30))%998244353;
		}
		cout<<z<<'\n';
	}
	return 0;
}

