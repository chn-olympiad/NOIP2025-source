#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
const int N = 5010;
struct node{
	int to,nxt;
}a[N * 2];
inline int read(){
	int x = 0;
	char ch = getchar();
	while(!isdigit(ch))ch = getchar();
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar();
	}
	return x;
}
int T,n,m,p[N],col[N],cnt[N][N],pre[N],id,siz[N],las,ans,res;
void add(int x,int y){
	id ++;
	a[id].to = y;
	a[id].nxt = pre[x];
	pre[x] = id;
	return;
}
void dfsa(int x,int fa){
	las = x;
	for(int i = pre[x]; i ; i = a[i].nxt){
		int to = a[i].to;
		if(to == fa)continue;
		dfsa(to,x);
	}
	return;
} 
int mex(int x, int fa){
	if(siz[x] == 2){
		cnt[x][col[x]] ++;
		return col[x] == 0 ? 1 : 0;
	}
	for(int i = pre[x]; i ; i = a[i].nxt){
		int to = a[i].to;
		if(to == fa)continue;
		res += mex(to , x);
		for(int i = 0 ; i <= n; i ++){
			cnt[x][i] += cnt[to][i];
		}
	}
	int t = 0;
	while(cnt[x][t]) 
		t ++;
	return t;
}
void dfs(int x,int fa){
	for(int i = 0 ; i <= n; i ++){
		col[x] = i;
		
		for(int j = pre[x] ; j  ; j = a[j].nxt){
			int to = a[j].to;
			if(to == fa)continue;
			dfs(to , x);
		}
		if(x == las){
			res = 0;
			ans = max(mex(1,0), ans);
		}
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T = read();
	while(T --){
		n = read() , m = read();
//		id = 0;
//		ans = 0;
		if(m <= 2){
			cout << n * 2 - 1 << "\n";
		}
		for(int i = 2; i <= n;i ++)
			p[i] = read();
//			add(p[i] , i);
//			add(i , p[i]);
//			siz[i]++;
//			siz[p[i]]++;
//		} 
//		dfsa(1,0);
////		cout << las << endl;
//		dfs(1,0); 
//		cout << ans << "\n";
	}
	return 0;
}
