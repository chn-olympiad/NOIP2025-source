#include<bits/stdc++.h>
using namespace std;
const int mod=998224353;
int c_,T,m,n,a[5005];
long long ans=2;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c_>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i],ans=(ans*ans)%mod;
		cout<<ans<<"\n";
	}
}
/*
1 3 5
1 1 1:8
1 1 2:4\
1 2 1:6
2 1 1:8
1 2 2:5
2 1 2:3\
2 2 1:5
2 2 2:5
*/
