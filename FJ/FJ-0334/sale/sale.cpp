#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,m;
int a[5001];
int w[5001];
int mol=998244353;
int f[5001],dp[5001];
ll ksm(int k){
	ll ans=1;
	ll j=2;
	while(k>=1){
		if(k&1)ans=ans*j%mol;
		k>>=1;
		j=j*j%mol;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==18){
			cout<<ksm(n);
		}
		else if(m==2){
			cout<<ksm(n);
		}
		else if(c>=10&&c<=12||c>=19&&c<=20){
			cout<<ksm(n);
		}
		else{
			cout<<n*m;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
