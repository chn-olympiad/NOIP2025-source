#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5001];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		for(int j=1;j<=n;j++)cin>>a[i];
		long long s=1;
		if(n==1){
			cout<<2<<endl;
		}
		else if(a[1]==a[2]){
			for(int j=1;j<=n;j++){
				s*=2;
				s%=998244353;
			}
			cout<<s<<endl;
		}
	}
	return 0;
}
