#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5,mod=998244353;
int t,n,m,x,pw[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>t>>t;
	pw[0]=1;
	for(int i=1;i<=5000;i++)
		pw[i]=pw[i-1]*2%mod;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>x;
		cout<<pw[n]<<"\n";
	}
	return 0;
}
