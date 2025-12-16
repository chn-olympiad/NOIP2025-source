#include<bits/stdc++.h>
using namespace std;
int t,n,m;
struct Node{
	int fa;
	int v;
}node[9000]; 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	while(t--){
		cin >> n >> m;
		for(int i = 1;i<=n;i++){
			cin >> node[i].fa;
		}
		cout << n+m*(n/2) << endl;
	}
	return 0;
} 
