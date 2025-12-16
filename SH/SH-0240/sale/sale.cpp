#include<bits/stdc++.h>
#define MOD 998244353
using namespace std;
int c,t,i,j,a;
long long n,ans;
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin>>c>>t;
	for(i=1;i<=t;i++){
		cin>>n;
		ans=1;
		for(j=1;j<=n;j++){
			cin>>a;
			ans*=2;
			if(ans>=MOD)ans-=MOD;
		}
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);	
	return 0;
}
