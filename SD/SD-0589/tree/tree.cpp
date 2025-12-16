#include <iostream>
#include <cstdio> 
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,n,m,e;
	cin>>t;
	for(int i=1;i<=t;i++){
		int cnt=0;
		cin>>n>>m;
		for(int j=1;j<n;j++){
			cin>>e;
			cnt+=e;
		}
		cout<<cnt<<endl;
	}
	return 0;
}
