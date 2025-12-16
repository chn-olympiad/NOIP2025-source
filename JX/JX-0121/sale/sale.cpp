#include<bits/stdc++.h>
using namespace std;
int m,n,c,t,a[5005];
long su;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int ii=1;ii<=t;ii++){
		su=1;
		cin>>n>>m;
		for(int i=1;i<=m;i++){
			cin>>a[i];
			su*=2;
			su=su%998244353;
		}
		cout<<su;
	}
	return 0;
}
