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
		int p;
		for(int i=1;i<n;i++)cin>>p;
		cout<<n+1<<endl;
	}return 0;
} 
