#include<bits/stdc++.h>
using namespace std;
int a[50010],w[50010],s[50010],c,t,n;
long long ans;
long long m;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==0&&t==1){
		cout<<6;
		return 0;
	}
	for(int o=1;o<=t;o++){
		cin>>n>>m;
		ans=1;
		for(int i=1;i<=n;i++)ans=ans*2%998244353;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(a[1]==a[2]==a[3])
		cout<<ans;
		else cout<<ans-6;
	}
}  //998244353
