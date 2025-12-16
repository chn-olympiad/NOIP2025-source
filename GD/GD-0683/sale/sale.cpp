#include<bits/stdc++.h>
using namespace std;
using ll=unsigned long long;//%998244353 
int c,t;int w[2]={1,2};//a/w性价比 
ll ans=2;
ll bns;
void solve(){
	int n,m;cin>>n>>m;//n数量，m钱 
	vector<ll>a(n);//糖果价钱 
	vector<ll>u(n);
	for(int i=0;i<n;i++)cin>>a[i];
	for(int i=1;i<n;i++){
		ans*=2;
		ans%=998244353;
	}
	
	cout<<ans%998244353-bns-2<<"\n";
} 

int main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
cin>>c>>t;
while(t--){
	solve();
}
return 0;
}

