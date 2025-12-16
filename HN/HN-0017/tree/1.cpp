#include<bits/stdc++.h>
using namespace std;
int n=360,T=5,m=n-1;
mt19937 rng(random_device{}());
int gen(int l,int r){
	uniform_int_distribution<>qwq(l,r);
	return qwq(rng);
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout<<T<<'\n';
	while(T--){
		cout<<n<<' '<<m<<'\n';
		for(int i=2;i<=n;i++)
			cout<<gen(1,i-1)<<' ';
		cout<<'\n';
	}
	return 0;
}