#include <bits/stdc++.h>
using namespace std;
int t,n,m,ans;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=(1+n)*n/2;
		printf("%d",ans);
	}
	return 0;
}
