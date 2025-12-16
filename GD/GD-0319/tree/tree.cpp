#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	for(;t--;){
		cin>>n>>m;	
		for(int i=1;i<=n-1;i++){
			cin>>p[i];	
		}
		cout<<n<<endl;	
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 1
3 2
1 3 5
*/
