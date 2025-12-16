#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int c,t,n,m;
long long ans,s[10005];
init s(int n){
	long long num=1;
	for(int i=1;i<=n;i++){
		num*=i;
		num%=mod;
		s[i]=num;
	}
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
//	if(c==16 || c==18){
		init();
		while(t--){
			cin>>n>>m;
			ans=1;
			for(int i=1;i<=n;i++){
				ans+=s[n]/(s[n-i]*s[i]);
				ans%=mod;
			}
			cout<<ans;
		}
//	}
	
	return 0;
}
