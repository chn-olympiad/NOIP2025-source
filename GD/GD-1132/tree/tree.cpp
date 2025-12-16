#include<bits/stdc++.h>
using namespace std;
const int maxn = 8010;
int fa[maxn],dep[maxn],p[maxn],s[maxn];
vector<int> son[maxn];
void cd(int x){
	dep[x] = dep[fa[x]] + 1;
	for(int i:son[x])cd(i);
}
void dfs2(int x,int val,int y){
	if(dep[x] - dep[y] > dep[y])return;
	p[x] = val++; 
	for(int i:son[x]){
		dfs2(i,val,y);
		val = max(p[i] + 1,val);
	}
}
int n,m;
void dfs1(int x){
	if(son[x].empty()){
		s[x] = 1;
		p[x] = 0;
		return;
	}
	for(int i:son[x])
		dfs1(i);
	sort(son[x].begin(),son[x].end(),[](int x,int y){return s[x] > s[y];});
	s[x] = s[son[x][0]] + 1;
	int val = p[son[x][0]] + 1;
	for(int i:son[x])
		if(i != son[x][0]){
			dfs2(i,val,x);
			val = max(p[i] + 1,val);
		}
	p[x] = val;
}
int ans = 0;
set<int> calc(int x){
	set<int> s{p[x]};
	for(int i:son[x]){
		auto t = calc(i);
		if(s.size() < t.size())swap(s,t);
		s.insert(t.begin(),t.end());
	}
	for(int i = 0;;i++)
		if(s.find(i) == s.end()){
			ans += i;
			break;
		}
	return s;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i = 1;i <= n;i++)son[i].clear();
		for(int i = 2;i <= n;i++){
			scanf("%d",fa+i);
			son[fa[i]].push_back(i);
		}
		if(m == 1){
			printf("%d\n",n + 2);
			continue;
		}
		cd(1);
		dfs1(1);
		ans = 0;
		calc(1);
		printf("%d\n",ans);
	} 
}
