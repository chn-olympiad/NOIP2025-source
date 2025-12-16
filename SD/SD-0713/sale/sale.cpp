#include<bits/stdc++.h>
using namespace std;
int a[10005];
const int MOD=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;cin>>c>>t;
	if(c==18){
		while(t--){
			int n,m;cin>>n>>m;int ans=1;
			for(int i=1;i<=n;i++)cin>>a[i],ans*=2,ans%=MOD;
			cout<<ans<<'\n';
		}
	}
	return 0;
}
