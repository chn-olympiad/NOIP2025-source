#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,n,m,p;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<n;i++)cin>>p;
		cout<<n*(n+1)/2<<endl;
	}
	return 0;
}
/*!noip@Nov29,2025:dream
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
