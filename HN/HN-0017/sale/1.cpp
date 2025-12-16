#include<bits/stdc++.h>
using namespace std;
int n=5000,tc,T=10;
mt19937 rng(random_device{}());
uniform_int_distribution<>gen1(1,(n<<1)-1),gen2(1,1e9);
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout<<tc<<' '<<T<<'\n';
	while(T--){
		cout<<n<<' '<<gen1(rng)<<'\n';
		for(int i=1;i<=n;i++)
			cout<<gen2(rng)<<' ';
		cout<<'\n';
	}
	return 0;
}