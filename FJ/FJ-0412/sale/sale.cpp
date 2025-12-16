#include<bits/stdc++.h>
using namespace std;
int const N=5e3+10;
int a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(0));
		int n,m;cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<pow(2,n)<<endl;
	}
	return 0;
}
