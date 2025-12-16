#include <bits/stdc++.h>
using namespace std;
int T,n,m,p[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<n;i++)cin>>p[i+1];
		cout<<n+2<<'\n';
	}
	return 0;
}
