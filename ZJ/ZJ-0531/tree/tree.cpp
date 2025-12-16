#include<bits/stdc++.h>
using namespace std;
const int N = 8005;
int t;
int n,m,fa;
struct node {
	int maxx;
	int val;
};
node tree[N];
int degree[N];
bool flag[N];
bool vis[N];
int Map[N][1];
void toopsort() {
	queue < int > Q;
	for(int i=1; i<=n; i++) {
		if(degree[i]==0) {
			Q.push(i);
			flag[i]=true;
		}
	}
	while(!Q.empty()) {
		int now=Q.front();
		Q.pop();
		int to=Map[now][0];
//		for(int i=1;i<=n;i++){
//			cout<<now<<" now: "<<i<<" maxx "<<tree[i].maxx<<" val "<<tree[i].val<<endl;
//		}
		if(flag[now]==true && vis[to]==false) {
			vis[to]=true;
			tree[to].maxx=degree[to];
			tree[to].val+=1;
			degree[to]--;
			if(degree[to]==0) {
				tree[to].val+=(tree[to].maxx+1);
				Q.push(to);
			}
		}//是叶子结点的父亲
		else {
			degree[to]--;
			tree[to].maxx=max(tree[to].maxx,tree[now].maxx+1);
			tree[to].val+=tree[now].val;
			if(degree[to]==0) {
				Q.push(to);
				tree[to].val+=(tree[to].maxx+1);
			}
		}
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--) {
		memset(vis,false,sizeof(vis));
		memset(Map,0,sizeof(Map));
		memset(tree,0,sizeof(tree));
		memset(degree,0,sizeof(degree));
		memset(flag,false,sizeof(flag));
		scanf("%d%d",&n,&m);
		for(int i=1; i<=n-1; i++) {
			scanf("%d",&fa);
			Map[i+1][0]=fa;
			degree[fa]++;
		}
		toopsort();
//		for(int i=1; i<=n; i++) {
//			cout<<i<<" "<<Map[i][0]<<" "<<" degree "<<degree[i]<<" "<<tree[i].maxx<<" "<<tree[i].val<<endl;
//		}
		cout<<tree[1].maxx<<" "<<tree[1].val<<endl;
	}
	return 0;
}
