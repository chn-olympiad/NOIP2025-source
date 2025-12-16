#include <bits/stdc++.h>
using namespace std;

int n,m;
int c,t;

int qp(int x,int p){
	long long res=1;
	while(p>0){
		if(p%2==0){
			x = x*x % 998244353;
			p/=2;
		}
		else{
			res = res * x % 998244353;
			p-=1;
		}
	}
	return res;
}

int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		long long n,m;
		int w;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>w;
		}
		cout<<qp(2,n);
	}
	
	return 0;
}
