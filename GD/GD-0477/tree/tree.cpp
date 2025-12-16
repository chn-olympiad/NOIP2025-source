#include<bits/stdc++.h>
#define int long long
const int N = 1e4 + 6;
int read(){
	int x = 0, f = 1; char ch = getchar();
	for(;!isdigit(ch);ch=getchar()) if(ch == '-') f = -1;
	for(;isdigit(ch);ch=getchar()) x = (x << 3) + (x << 1) + (ch ^ 48); 
	return x * f;
}
void write(int x){
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x/10);
	putchar(x%10+48);
}
void writeln(int x){write(x);putchar('\n');}
void writes(int x){write(x);putchar(' ');}
int T,n,m,siz[N],dep[N],light_cnt,fa[N],light_id[N],light_ans[N],res;
bool is_heavy[N];
std::vector<int> graph[N];
void reset(){
	memset(siz, 0, sizeof siz); 
	memset(dep, 0, sizeof dep); 
	memset(fa, 0, sizeof fa); 
	memset(light_id, 0, sizeof light_id); 
	memset(is_heavy, false, sizeof is_heavy); 
	memset(light_ans, 0, sizeof light_ans); 
	light_cnt = 0;
	res = 0;
	for(int i=1;i<=n;i++) graph[i].clear();
}
void dfs(int u,int fa){
	siz[u] = 1; 
	for(int v : graph[u]){
		if(v == fa) continue;
		dfs(v, u); 
		siz[u] += siz[v];
	}
}
void getheavyson(int u,int fa){
	int heavy_son = 0;
	for(int v : graph[u]){
		if(v == fa) continue; 
		if(siz[v] > siz[heavy_son]) heavy_son = v;
	}
	if(heavy_son > 0 and siz[heavy_son] > 1){
		is_heavy[heavy_son] = true;
		getheavyson(heavy_son, u);
	}
}
void dfs2(int u,int fa){
	for(int v : graph[u]){
		if(v == fa or is_heavy[v]) continue;
		if(is_heavy[u]){
			++light_cnt;
			light_id[v] = light_cnt;
		}
		else light_id[v] = light_id[u];
		if(siz[v] > 1) light_ans[light_cnt] += siz[v];
		dfs2(v, u);
	}
}
int getres(int x){
	while(!is_heavy[x]) 
		x = fa[x];
	return dep[x];
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T = read();
	while(T--){
		n = read(); m = read(); dep[1] = 1;
		for(int i=2;i<=n;i++){
			fa[i] = read();
			graph[i].push_back(fa[i]);
			graph[fa[i]].push_back(i);
			dep[i] = dep[fa[i]] + 1;
		}
		dfs(1, 0); is_heavy[1] = true;
		getheavyson(1, 0); 
		dfs2(1,0);
		std::vector<int> light_ori_ans(light_cnt+1,0);
		int tmp = 0;
		for(int i=1;i<=n;i++){
			tmp = getres(i); res += tmp;
			if(light_id[i] > 0) light_ori_ans[light_id[i]] += tmp;
		}
		for(int i=1;i<=light_cnt;i++){
			if(light_ans[i]+1>light_ori_ans[i]) res += light_ans[i] - light_ori_ans[i] + 1;
		}
		writeln(res+1);
		reset();
	}
	return 0;
} 
