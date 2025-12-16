#include<bits/stdc++.h>
using namespace std;
int n,m,nums[8005],maxn[8005],height[8005],fa[8005],length[8005];
vector<int> tree[8005];
int dfs(int no,int h){
	height[no]=h;
	if(tree[no].empty()) return nums[no]=1;
	int tmp=1;
	for(auto node:tree[no]){
		tmp+=nums[node]=dfs(node,h+1);
	}
	return tmp;
}
int tlength(int no){ // ˜¡¥≥§∂» 
	if(tree[no].empty()){
		length[no]=1;
		return 1;
	}
	for(auto node:tree[no]){
		length[no]=max(length[no],tlength(node)+1);
	}
	return length[no];
}
bool cmp(int a,int b){
	return nums[a]>nums[b];
}
int search(int no){
	if(tree[no].empty()){
		maxn[no]=0;
		return 1;
	}
	int con=0;
	bool first=true; 
	for(auto node:tree[no]){
		int subres=search(node);
		maxn[no]=max(maxn[no],maxn[node]+1);
		if(!first and subres<=nums[node]*height[no]){
			maxn[node]=-1,maxn[no]+=nums[node];
		}else con+=subres;
		first=false;
	}
	return con+maxn[no];
}
int find(int no){
	if(maxn[no]==-1) return 0;
	if(tree[no].empty()) return 1;
	int tmp=0;
	for(auto node:tree[no]){
		tmp+=find(node);
	}
	return tmp+maxn[no]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	for(int _i=0;_i<t;++_i){
		for(int i=1;i<=8000;++i)maxn[i]=nums[i]=length[i]=height[i]=fa[i]=0;
		cin>>n>>m;
		for(int i=1;i<=n;++i)tree[i].clear();
		//∂¡Õº 
		for(int i=2;i<=n;++i){
			int tmp;
			cin>>tmp;
			tree[tmp].push_back(i);
			fa[i]=tmp;
		}
		nums[1]=dfs(1,1);
		//≈≈–Ú
		for(int i=1;i<=n;++i){
			sort(tree[i].begin(),tree[i].end(),cmp);
		} 
		tlength(1);
		search(1);
//		int tmp=0;
//		for(int i=1;i<=n;++i)tmp+=maxn[i]+1;
		cout<<find(1)<<'\n';
	}
	return 0;
}
