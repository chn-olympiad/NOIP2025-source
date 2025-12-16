#include<bits/stdc++.h>
#define int long long
using namespace std;
int t;
int n,m; 
//
//   1 
//  2 3
// 4 5
// 一棵树
// 求里面的最小非负整数
// 我们需要在nlogn内结束 
const int N=1e4+9;
struct TreeNode{
	int fa;
	int dep;
	int tree_size; 
	int heavy_son; 
	vector<int>edges;
}a[N];
void debug(){ 
	for(int i=1;i<=n;i++){
		printf("i:%lld,fa:%lld,dep:%lld,treesize:%lld,heavy_son:%lld\n",i,a[i].fa,a[i].dep,a[i].tree_size,a[i].heavy_son);
	}
	cout<<"=========================\n"; 
}
int ans=0; 
void build_tree(int index){
	int tot_size = 1;
	for(auto i:a[index].edges){
		build_tree(i);
		tot_size += a[i].tree_size; 
		if(a[i].tree_size > a[a[index].heavy_son].tree_size){
			a[index].heavy_son = i;
		} 
	}
	a[index].tree_size =tot_size; 
} 
void dfs(int index){
	if(!a[index].heavy_son){
		return; 
	}
	ans+=a[a[index].heavy_son].tree_size;
	dfs(a[index].heavy_son);
} 
void handle(){
	ans = 0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		a[i].edges.clear();
	}
	for(int i=2;i<=n;i++){
		int p;
		cin>>p; 
		a[i].fa = p;
		a[i].dep = a[a[i].fa].dep +1; 
		a[a[i].fa].edges.push_back(i); 
	} 
	build_tree(1); 
	dfs(1);
	ans += a[1].tree_size; 
	cout<<ans<<endl;
//	debug(); 
}

signed main(){
	// 取消注释!!!!! 
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
//	freopen("tree2.in","r",stdin);
	cin>>t;
	while(t--){
		handle();
	}
	return 0;
} 
