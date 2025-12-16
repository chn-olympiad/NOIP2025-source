#include<bits/stdc++.h>
using namespace std;
int n, m;
constexpr int maxn = 7;
struct edge{
	int to,next;
}e[maxn];
int head[maxn], cnt = 0;
void addedge(int u,int v){
	e[++cnt].to = v;
	e[cnt].next = head[u];
	head[u] = cnt;
}
int a[maxn];
int ans;
set<int> dfs(int u,int fa){
	set<int> now;
	now.insert(a[u]);
	for(int i = head[u];i;i = e[i].next){
		int v = e[i].to;
		if(v == fa) continue;
		auto nw =  dfs(v,u);
		for(auto x : nw){
			now.insert(x);
		} 
	}	
	vector<bool> vis(20);
	for(auto x : now){
		vis[x] = true;
	}
	for(int i = 0;i <= 15;i++){
		if(vis[i] == false){
			ans += i;
			return now;
		}
	}
	ans += 16;
	return now; 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i = 2;i <= n;i++){
			int fa;
			cin>>fa;
			int ii = i;
			addedge(fa,i);
			addedge(i,fa);
		}
		int lim = 1;
		for(int i = 1;i <= n;i++){
			lim *= 10;
		}
		int res = 0;
		for(int i = 0;i < lim;i++){
			int base = i,j = 1;
			while(base){
				a[j] = base%10;
				base /= 10;
				j++;
			}
			ans = 0;
			dfs(1,0);
			res = max(ans,res);
		}
		cout<<res<<endl;
	}
}
/*
1
5 2
1 1 2 2
*/
