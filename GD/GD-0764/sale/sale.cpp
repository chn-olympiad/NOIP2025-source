#include<iostream>
#include<cstdio>
using namespace std;

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i = 1;i<=t;i++){
		int n,m;
		cin>>n>>m;
		int f[32767100];
		for(int j = 1;j<=n;j++){
			cin>>f[j];
		}
		long long  ans = 1;
		for(int i = 1;i<=n;i++){
			ans*=2;
			ans = ans % 998244353l;
		}
		cout<<ans;
	}
} 
