#include<iostream>
#include<cmath>
using namespace std;
int c,t,n,m,mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	cin>>n>>m;
	
	cout<<(int)pow(2,n)%998244353;
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
