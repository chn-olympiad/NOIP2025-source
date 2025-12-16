#include<bits/stdc++.h>
#define int long long
using namespace std;
long long a;
int qpow(int a,int p){
	int ans=1;
	while(p){
		if(p%2) ans=(ans*a);
		a=(a*a);
		p/=2; 
	}
	return ans;
}
signed main(){
    a=qpow(2,63);
	cout<<a;   
	return 0;
}
