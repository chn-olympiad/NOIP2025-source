#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5010],ans=1;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int x=1;x<=t;x++){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) ans=(ans*2)%998244353;
		cout<<ans<<endl;
	}
}
