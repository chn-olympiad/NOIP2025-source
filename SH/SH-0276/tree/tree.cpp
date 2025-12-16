#include<bits/stdc++.h>
#include<vector>
using namespace std;
const int N=1e4+5;
struct Node{
	int parent,deepth,sonCount,sonSum,sonValueSum,value,alwaysValue;
	vector<int> sonList;
}node[N],emptyNode;
int t,n,m;
long long ans;
void init(){
	ans=0;
	for(int i=0;i<N;i++){
		node[i].parent=node[i].deepth=node[i].sonCount=node[i].value=node[i].alwaysValue=node[i].sonSum=node[i].sonValueSum=0;
		node[i].sonList.clear();
	}
}
void clean(int root){
	node[root].value=0;
	node[root].alwaysValue=0;
	for(int i:node[root].sonList){
		clean(i);
	}
}
void dfs(int root){
	if(node[root].sonCount==0){
		node[root].value=node[root].sonValueSum=1;
		return;
	}
	int maxSon=-1;
	node[root].sonSum=node[root].sonCount;
	for(int i:node[root].sonList){
		node[i].deepth=node[root].deepth+1;
		dfs(i); 
		if(node[root].value<node[i].value+1){
			node[root].value=node[i].value+1;
			maxSon=i;
		}
		if(node[root].value==node[i].value+1 && (maxSon==-1 || node[i].sonValueSum>node[maxSon].sonValueSum)){
			node[root].value=node[i].value+1;
			maxSon=i;
		}
		node[root].sonValueSum+=node[i].sonValueSum;
		node[root].sonSum+=node[i].sonSum;
	}
	for(int i:node[root].sonList){
		if(node[i].deepth*(node[i].sonSum+1)>node[i].sonValueSum && i!=maxSon){
			node[root].alwaysValue+=(node[i].sonSum+1);
			clean(i);
		}
		else{
			node[root].alwaysValue+=node[i].alwaysValue;
		}
	}
	node[root].sonValueSum+=(node[root].value+node[root].alwaysValue);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	cin>>t;
	while(t--){
		cin>>n>>m;
		init();
		for(int i=2;i<=n;i++){
			cin>>node[i].parent;
			node[node[i].parent].sonList.push_back(i);
			node[node[i].parent].sonCount++;
		}
		node[1].deepth=0;
		dfs(1);
		for(int i=1;i<=n;i++){
			ans+=node[i].value;
			ans+=node[i].alwaysValue;
		}
		cout<<ans<<endl;
	}
	return 0;
}
