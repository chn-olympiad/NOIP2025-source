#include<iostream>
#include<algorithm>
#include<vector>
#include<cstring>
using namespace std;
struct Node{
	int fa, sonnum, d;
	vector<int> son;
}tree[8005];
int n, m, f, T;
long long ans;
bool cmpd(Node a, Node b){
	return a.d<b.d;
}bool cmps(int a, int b){
	return tree[a].sonnum>tree[b].sonnum;
}int dfs(int p, int num, bool B){
	if(tree[p].sonnum==0){
		if(B)ans++;
		return num+1;
	}else{
		int Num=-1;
		for(int i=0; i<tree[p].son.size(); i++){
			if(i==0) Num=max(Num, dfs(tree[p].son[i], -1, true));
			else if(tree[tree[p].son[i-1]].sonnum==0) Num=max(Num, dfs(tree[p].son[i], Num, false));
			else Num=max(Num, dfs(tree[p].son[i], -1, true));
		}ans+=Num+2;
		return Num+1;
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	for(;T;T--){
		ans=0;
		memset(tree, 0, sizeof(tree));
		scanf("%d%d", &n, &m);
		tree[1].fa=1;tree[1].d=0;
		for(int i=2; i<=n; i++){
			scanf("%d", &f);
			tree[i].fa=f;tree[i].d=tree[f].d+1;
			tree[f].son.push_back(i);
		}
		for(int i=n; i>1; i--){
			tree[tree[i].fa].sonnum+=tree[i].sonnum+1;
		}for(int i=1; i<=n; i++){
			if(tree[i].sonnum>1){
				sort(tree[i].son.begin(), tree[i].son.end(), cmps);
			}
		}dfs(1, -1, 1);
		printf("%lld\n", ans);
	}return 0;
}
