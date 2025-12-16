#include<iostream>
using namespace std;
int t,n,m,a[8010];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1; i<n; i++) cin>>a[i];
		cout<<n*m;
	}
	
	fclose(stdin);
	fclose(stdout); 
	return 0;
}
