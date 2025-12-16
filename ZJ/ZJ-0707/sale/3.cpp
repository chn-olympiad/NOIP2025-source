#include<bits/stdc++.h>
using namespace std;
#define ll long long
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
int main(){
	int T=10;
	cout<<0<<' '<<T<<"\n";
	while(T--){
		int n=5000,m=rnd()%(2*n-1	)+1,up=1e9;
		cout<<n<<' '<<m<<"\n";
		for(int i=1;i<=n;i++)cout<<rnd()%up+1<<' ';cout<<"\n";
	}

}