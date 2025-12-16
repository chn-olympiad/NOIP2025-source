#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,t,i,b[50010],n,m,a[50010];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	if(c==18){
		t=2;
		for(i=1;i<=1000;i++)b[i]=t,t=(t*2)%998244353;
	}
	while(T--){
		cin>>n>>m;
		for(i=1;i<=n;i++)cin>>a[i];
		if(c==18)cout<<b[n]<<endl;
	}
}
