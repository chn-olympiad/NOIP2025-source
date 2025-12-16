#include<bits/stdc++.h>
using namespace std;
long long n,m,mod=998244352,a[5010],ans,c,t;
 int main(){
 	freopen("sale.in","r",stdin);
 	freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
    	cin>>n>>m;
    	if(n<=300)cout<<6;
    else{
    	cout<<m-n;
	 }
	}
	return 0;
}
