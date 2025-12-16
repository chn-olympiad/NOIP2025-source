#include<iostream>
#include<cstdio>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		int p,sum=0;
		for(int i=0;i<n-1;i++){
			cin>>p;
			sum+=p;
		}
		cout<<sum<<endl;
	}
	return 0;
}
