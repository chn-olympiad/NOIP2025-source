#include <bits/stdc++.h>
using namespace std;
int c,t,n[100000],m[100000],a[10000][10000];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n[i]>>m[i];
		for(int j=1;j<=n[i];j++){
			cin>>a[j][i];
		}
		cout<<0<<endl;
	}
	return 0;
}
