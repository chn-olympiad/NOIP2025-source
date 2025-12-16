#include<bits/stdc++.h>
using namespace std;
long long T,n,m,p;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n-1;++i)cin>>p;
		cout<<m*(m+1)/2<<"\n";
	}
	return 0;
}
