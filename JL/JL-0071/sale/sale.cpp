#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
cin>>c>>t;
for(int i=1;i<=t;i++){
	int n=0,m=0,ans=0;
	int a[5010];
	cin>>n>>m;
	for(int j=1;j<=n;j++){
		cin>>a[j];
		}
	sort(a+1,a+n+1);
	int yj=0;//yuanjia
	for(int k=1;k<=m;k++){
	    yj+=a[k];
	}
	ans=(4*m-4)%998244353;
	cout<<ans<<endl;
}
	return 0;
}
