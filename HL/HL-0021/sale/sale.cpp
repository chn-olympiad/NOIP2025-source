#include<iostream>
#include<vector>
#define mod 998244353
using namespace std;
long long p2[50001];
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	p2[0]=1;
	for(int i=1;i<=50000;i++){p2[i]=p2[i-1]*2;p2[i]%=mod;}
	int c,t;cin>>c>>t;
	while(t--){
		int n,m;cin>>n>>m;vector<int> a(n);
		for(int i=0;i<n;i++) cin>>a[i];
		cout<<p2[n]<<"\n";
	}
	return 0;
}
