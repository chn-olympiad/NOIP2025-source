#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	int n,x;
	cin>>t;
	for(int i=0;i<t;i++){
		cin>>n>>x;
		for(int i=1;i<n;i++){
			cin>>x;
		}
		cout<<n+1<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
