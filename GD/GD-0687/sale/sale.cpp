#include<bits/stdc++.h>

using namespace std;

#define cin fin
#define cout fout

ifstream fin("sale.in");
ofstream fout("sale.out");

int c,t;
int n,m;
int pai[5009];
long long ans=1,mod=998244353;



int main(){
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>pai[i];
		}
		
		for(int i=1;i<=n;++i){
			ans<<=1LL;
			ans%=mod;
		}
		
		cout<<ans<<'\n';
	}
	fin.close();
	fout.close();
}
