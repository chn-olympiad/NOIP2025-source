#include<bits/stdc++.h>
using namespace std;
const int N=5100;
int a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n,m;
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		int ans=1;
		for(int i=1;i<=n;i++){
			ans=(ans*2)%998244353;
		}
		cout<<ans<<endl;
	}
	return 0;
}

