#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,m;
int x[1000001];
signed main (){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int g=1;g<=t;g++){
			cin>>n>>m;
			if(n=1){
				cout<<2;
				return 0;
			}
			for(int i=1;i<=n;i++{
				cin>>x[i];
			}
			cout<<n+m-t;
	}	
	return 0;
}
