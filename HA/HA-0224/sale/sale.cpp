#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
const int mod=998244353;
int n,m,a;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a;
		}
		int sum=1;
		for(int i=0;i<n;i++){
			sum*=2;
			sum%=mod;
		}
		cout<<sum-2<<endl;
	}
	return 0;
}
