#include <iostream>
#include <algorithm>
#include <cstring>
#define ll long long
using namespace std;
int a[5005],c[5005];
int cc,t,n,m;
long long pow(int x){
	long long t=1;
	while(x--){
		t*=2;
		t%=998244353;
	}
	return t;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cc>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(m==2*n-1){
			cout<<pow(n);
		}
	}

}
