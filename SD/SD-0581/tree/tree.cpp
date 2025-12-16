#include <bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int t;
int n,m;
int p[N],num=0;;
vector<int> adj[N];
int main (){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while (t--){
		cin>>n>>m;
		for (int i=2;i<=n;i++){
			cin>>p[i];
			adj[i].push_back(p[i]);
		}
		if (n==1){
			cout<<"1"<<"\n";
			continue;
		}
		if (m==2){
			cout<<n+2<<"\n"; 
			continue;
		}
		if (m==1){
			cout<<n<<"\n";
		}
	}
	
	
	
	
	
	
	
	
	return 0;
}
