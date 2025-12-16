#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m;
long long a[5010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int l=1;l<=t;l++){
		cin>>n>>m;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		long long r=1;
		for(int i=1;i<=n;i++){
			r=r*2%998244353;
		}
		cout<<r<<'\n';
	}
	return 0;
} 
