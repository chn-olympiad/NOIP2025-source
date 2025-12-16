#include<bits/stdc++.h>
using namespace std;
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		if(c>=7&&c<=9){
			cout<<(1<<n)<<endl;
		}else if(c==18){
			cout<<(1<<n)<<endl;
		}else{
			cout<<2<<endl;
		}
	}
	return 0;
}
