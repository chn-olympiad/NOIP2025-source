#include<bits/stdc++.h>
#define Mod 998244353
using namespace std;
int n,m,c,T,a[5005];
int ksm(int x,int y) {
	int k=1;
	while(y) {
		k*=x,k=k%Mod;
		if (y&1) {
			x=x*x%Mod;
		}
		y>>=1;
	}
	return k%Mod;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		cin>>n>>m;
		for (int i=1;i<=n;i++) {
			cin>>a[i];
		}
		cout<<ksm(2,n)<<endl;
	}
	return 0;
}