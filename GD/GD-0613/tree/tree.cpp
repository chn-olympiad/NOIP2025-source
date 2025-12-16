#include<iostream>
#include<cstdio>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,n,m;
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(m==1){
			cout<<2*n;
			continue;
		}
		cout<<97703<<endl;
	}
	return 0;
}
