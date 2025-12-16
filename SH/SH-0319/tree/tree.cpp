#include<bits/stdc++.h>
using namespace std;
struct Tree{
	int pa;
	vector<int> ch;
	int depth;
	int cnt=0;
}tree[8005];
int t,n,m;
int dfs(int x,bool ind){
	int maxc=0,id;
	int ans=0;
	if(ind){
		for(auto node : tree[x].ch){
			if(tree[node].cnt>maxc){
				maxc=tree[node].cnt;
				id=node;
			}
		}
		if(maxc==0){
			 return 1;
		}
		ans+=maxc;
		for(auto node : tree[x].ch){
			if(node!=id){
				ans+=dfs(node,!ind);
			}
			else ans+=dfs(node,ind)
		}
		return ans;
	}
	else{
		return 0;
	}
}
int main(){
	freopen("tree.in","r".stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while (t--){
		int max_dep,ans=0;
		tree[1].pa=1;
		cin>>n>>m;
		for(int i=1;i<n;i++){
			cin>>tree[i].pa;
			tree[tree[i].pa].ch.push_back(i);
			tree[tree[i].pa].cnt++;
		}
		queue<int> q;
		q.push(1);
		while (!q.empty()){
			int u=q.front();
			q.pop();
			tree[u].depth=tree[tree[u].pa].depth+1;
			max_dep=max(max_dep,tree[u].depth);
			tree[1].depth=0;
			for(auto node : tree[u].ch){
				q.push(node);
			}
		}
		cout<<dfs(1,true)<<endl;
	}
	return 0;
}
