#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
const int mod=998244353;
int l[114514];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		int x=1;
		for(int i=0;i<n;i++){
			cin>>l[i];
		}
		for(int i=0;i<n;i++){
			x*=2;
			x%=mod;
		}
		cout<<x<<'\n';
	}
		

}
 
