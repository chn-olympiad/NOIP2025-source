#include <bits/stdc++.h>
//#define push_back PB
//#define int long long

using namespace std;

void rd(int &x){
	x = 0; int flag = 1; char c = getchar();

	while(c < '0' || c > '9'){
		if(c == '-') flag = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = (x << 1) + (x << 3) + (c & 15);
		c = getchar();
	}
	x *= flag;
}

const int N = 100002;
int n;
vector <int> T[N]; 
int ans, nw;
int a[N], b[N];
vector <int> Nx[N];

void dfs1(int u, int f){
	Nx[u].push_back(a[u]);
	for(auto v : T[u]){
		if(v == f) continue;
		dfs1(v, u);
		for(auto cv : Nx[v]){
			Nx[u].push_back(cv);
		} 
	}
	for(int i =1 ; i <= n ; i++) b[i] = 0;
	for(auto cv : Nx[u]){
		b[cv] = 1;
	}
	for(int i = 0; i <= n; i ++){
		if(!b[i]){
			nw += i;
			break;	
		}
	}
}

void dfs(int tmp){
	if(tmp == n + 1){
		for(int i = 1; i <= n; i ++) Nx[i].clear();
		nw = 0;
		dfs1(1, 0);
		ans = max(ans, nw);
		return ;
	}
	for(int i = 0; i <= n; i ++){
		a[tmp] = i - 1;
		dfs(tmp + 1);
		
	}
}

signed main(){

	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);


	int Tc;
	rd(Tc);
	while(Tc --){
		rd(n);
	
		for(int i = 2; i <= n; i ++){
			int x;
			rd(x);
			T[i].push_back(x);
			T[x].push_back(i);
		}
		dfs(1);
		cout << ans << '\n';
		ans = 0;
		
		for(int i = 1; i <= n; i ++) T[i].clear();
	}
	


	return 0;
}


