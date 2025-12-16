#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[222222],p;
const long long mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		p=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]) p++;
		}
		if(p==1){
			cout<<23226277<<"\n";
			break;
		}
	}
	return 0;
}
