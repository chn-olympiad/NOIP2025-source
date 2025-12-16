#include<iostream>
using namespace std;
int t,n,m;
int p[100001];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>p[i];
		}
	}
	return 0;
} 
