#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a;
long long ans;
int main(){
	ios::sync_with_stdio(0);    cin.tie(0); cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a;
		while(n--){
			ans*=2;
			ans%=998244353;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
