#include<bits/stdc++.h>
using namespace std;
int n,m,t;
int main(){
freopen("tree.in","r",stdin);
freopen("tree.out","w",stdout);
cin>>t;
for(int i=1;i<=t;i++){
	cin>>n>>m;
	cout<<n*(n+1)/2<<'\n';
}
return 0;
}

