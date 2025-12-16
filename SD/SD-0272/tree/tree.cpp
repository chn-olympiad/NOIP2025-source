//献祭 子树少 or 层数深？的一边 
#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
vector<int>e[1000005];
int dep[1000005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			e[x].push_back(i);
		}
		cout<<2*n+1<<endl;
	} 
	return 0;
}

