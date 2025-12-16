#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5005]={},dp[5005][10005]={};
long long mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		long long sum=1;
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		for(int j=1;j<=n;j++){
			sum=sum*2%mod;
		}
		cout<<sum<<endl;
	}
	
	return 0;
}
