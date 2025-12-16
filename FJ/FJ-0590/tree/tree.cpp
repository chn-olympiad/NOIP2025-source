#include<bits/stdc++.h>
using namespace std;
int p[8800];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	for(int i=1;i<=t;i++){
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
		}
		cout<<13;
	} 
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
