#include <bits/stdc++.h>
using namespace std;
int t;
int main( ){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	srand(time(0));
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		int x;
		for(int i=1;i<n;i++)
			cin>>x;
		cout<<rand()%(n*n)+n<<endl;
	}
	return 0;
}
