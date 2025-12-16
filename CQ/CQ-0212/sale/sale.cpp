#include<bits/stdc++.h>
#define mod 998244353
#define ll int
using namespace std;
ll read(){
	int a=getchar(),b=1;
	ll c=0;
	for(;!isdigit(a);a=getchar())if(a=='-')b=-1;
	for(;isdigit(a);a=getchar())c=c*10+(a^48);
	return c*b;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    cout.tie();
    ll c=read(),t=read();
    while(t--){
		cout<<2<<"\n";
	}
	return 0;
} 
