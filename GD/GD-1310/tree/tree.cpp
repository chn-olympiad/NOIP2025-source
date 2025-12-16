#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8005;
struct node{
	int id, step;
};
struct node1{
	int id, fa, sz;
	int maxn;
};
int T;
int n,m;
node1 a[N];
int val[N];
int sonsum[N];
bool vis[N];
int sum[N];
unordered_map<int, vector<int> > son;
void bfs(){
	queue<node> q;
	q.push(node{1, 1});
	while(!q.empty()){
		node f = q.front();
		q.pop();
		a[f.id].sz = f.step;
		for(int i = 0; i < son[f.id].size(); i++){
			q.push(node{son[f.id][i], f.step + 1});
		}
	}
}
void dfs(int x){
	sonsum[x] = 1;
	for(int i = 0; i < son[x].size(); i++){
		dfs(son[x][i]);
		if(i == 0){
			a[x].maxn = son[x][i];
		} else{
			if(sonsum[a[x].maxn] < sonsum[son[x][i]]){
				a[x].maxn = son[x][i];
			}
		}
		sonsum[x] += sonsum[son[x][i]];
	}
}
int dfs1(int x){
	if(sonsum[x] == 1){
		sum[x] = 1;
		vis[x] = true;
		return 0;
	}
	int tsum = 0;
	for(int i = 0; i < son[x].size(); i++){
		if(son[x][i] == a[x].maxn) continue;
		int tt = dfs1(son[x][i]);
		tsum += sum[son[x][i]];
	}
	int t = dfs1(a[x].maxn);
	int t1 = sonsum[x] - sonsum[a[x].maxn] - 1;
	if((a[x].sz - 1) * t1 > tsum){
		int vl = t + t1 + 1;
		sum[x] = sum[a[x].maxn] + vl + 1;
		val[x] = vl;
		return vl;
	} else{
		int vl = t + 1;
		sum[x] = sum[a[x].maxn] + vl + 1 + tsum;
		return vl;
	}
//	cout << x << ":" << t << ' ' << t1 << endl;
	
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		memset(a, 0, sizeof(a));
		son.clear();
		memset(sum, 0, sizeof(sum));
		scanf("%lld%lld",&n,&m);
		for(int i = 2; i <= n; i++){
			scanf("%lld",&a[i].fa);
			a[i].id = i;
			son[a[i].fa].push_back(i);
		}
		bfs();
		dfs(1);
		int t = dfs1(1);
		printf("%lld\n",sum[1]);//*/
	}
	return 0;
}
/*
1
5 2
1 1 2 2
*/
