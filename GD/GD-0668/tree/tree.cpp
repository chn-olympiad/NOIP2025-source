#include<bits/stdc++.h>
using namespace std;

int n,m;
map<int,set<int> son;
int value[100010];
set<int> record_son;

//void dfs(int id){
//	for (auto it:son[id]){
//		for (int i=0;i<=n;i++){
//			value[it]=i;
//			dfs(it);
//		}
//	}
//}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while (t--){
		memset(value,0,sizeof(value));
		map.clear();
		cin>>n>>m;
		for (int i=2;i<=n;i++){
			int temp;
			cin>>temp;
			son[temp.inert(i)];
		}
		
	}
	return 0;
}
