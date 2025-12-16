#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int c,T,n,m;
int a[N];
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<max(n-m,m-n)<<"\n";
	}
	return 0;
}

