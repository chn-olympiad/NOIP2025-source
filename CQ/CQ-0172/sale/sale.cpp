#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
int n,ans=1;
int main(){
	
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
	
	cin>>n;
	for(int i=1;i<=n;i++) ans*=2,ans%=mod;
	cout<<ans;
	
	return 0;
}
