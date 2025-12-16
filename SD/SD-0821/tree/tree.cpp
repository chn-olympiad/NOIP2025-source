#include<bits/stdc++.h>

using namespace std;

int read(){
	int x = 0,y = 1;
	char ch = getchar();
	while(ch > '9'||ch < '0'){
		if(ch == '-') y = -1;
		ch = getchar();
	}
	while(ch >= '0'&&ch <= '9'){
		x = x*10+ch-'0';
		ch = getchar();
	}
	return x*y;
}

void print(int x){
	char ch = x%10+'0';
	if(x < 10){
		cout << ch;
		return;
	}
	print(x/10);cout << ch;
}

int n,m;
vector<int> e[8005];
int d[8005];
int sz[8005];

void dfs(int x){
	for(auto y:e[x]){
		d[y] = d[x]+1;
		dfs(y);
		sz[x] += sz[y];
	}
	sz[x]++;
}

bool cmp(int x,int y){
	return sz[x] > sz[y];
}

int cnt;
int a[8005];

void dfs_dp(int x){
	for(auto y:e[x]){
		dfs_dp(y);
	}
	a[x] = cnt++;
}

int ans;

int dfs_suan(int x){
	if(e[x].size() == 0){
		return -1;
	}
	if(e[e[x][0]].size() == 0){
		ans++;
		ans += a[x]+1;
		return a[x];
	}
	int res = 0,gs = 0;
	for(auto y:e[x]){
		int w = dfs_suan(y);
		res = max(res,w);
		if(w == -1) gs++;
	}
	res += gs;
	ans += res+2;
	return res+1;
}

int ans2;

pair<int,int> dfs_suan2(int x){
	if(e[x].size() == 0){
		if(a[x] == 0){
			ans2++;
			return {0,1};
		}
		else return {a[x],0};
	}
	int res = 0;
	int hav = 0;
	for(auto y:e[x]){
		pair<int,int> w = dfs_suan2(y);
		res = max(res,w.first);
		if(w.second) hav = 1;
	}
	if(hav) ans2 += res+2;
	return {res+1,hav};
	
}

void qy(){
	
	n = read();m = read();
	for(int i = 2;i <= n;++ i){
		int fa = read();
		e[fa].push_back(i);
	}
	
	dfs(1);
	
	for(int i = 1;i <= n;++ i)
		sort(e[i].begin(),e[i].end(),cmp);
	
	for(int i = 1;i <= n;++ i){
		if(e[i].size() == 0) continue;
		if(e[e[i][0]].size() == 0)
			cnt = 0,dfs_dp(i);
	}
	
	dfs_suan(1);
	
	cnt = 0;
	dfs_dp(1);
	
	dfs_suan2(1);
	
	ans = max(ans,ans2);
	
	print(ans);
	printf("\n");
	
	for(int i = 1;i <= n;++ i){
		e[i].clear();
		d[i] = sz[i] = 0;
	}
	ans = ans2 = 0;
	
}

signed main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int _ = read();
	while(_--) qy();
	
	return 0;
	
}

