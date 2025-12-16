#include<iostream>
#include<cstring>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<string>
#include<stack>
#include<bitset>
#define int long long
using namespace std;
namespace Fast{
	int fr(){
		int x = 0,f = 1;
		char c = getchar();
		while (c < '0' || c > '9'){
			if (c == '-'){
				f = -1;
			}
			c = getchar();
		}
		while ('0' <= c && c <= '9'){
			x = (x << 1) + (x << 3) + (c ^ 48);
			c = getchar();
		}
		return x * f;
	}
	void fw(int x){
		if (x == 0){
			putchar('0');
			return ;
		}
		if (x < 0){
			x = -x,putchar('-');
		}
		stack <char> stk;
		while (x){
			stk.push(x % 10 + '0');
			x /= 10;
		}
		while (!stk.empty()){
			putchar(stk.top());
			stk.pop();
		}
	}
}

using namespace Fast;
int fa[8005],res[8005],dep[8005],ans,n,m,maxd;
vector <int> vec[8005];
bool vis1[15][15];
int dfs1(int u){
	int siz = vec[u].size(),sum = 0;
	vis1[u][res[u]] = true;
	for (int i = 0;i < siz;i++){
		int v = vec[u][i];
		sum += dfs1(v);
		for (int j = 0;j < 15;j++){
			vis1[u][j] |= vis1[v][j];
		}
	}
	for (int i = 0;i < 15;i++){
		if (!vis1[u][i]){
			sum += i;
			break;
		}
	}
	return sum;
}

void dfs(int cur){
	if (cur > n){
		memset(vis1,false,sizeof(vis1));
		ans = max(ans,dfs1(1));
		return ;
	}
	for (int i = 0;i < n;i++){
		res[cur] = i;
		dfs(cur + 1);
		res[cur] = 0;
	}
}

void sfd(int u,int dp){
	dep[u] = dp;
	maxd = max(maxd,dep[u]);
	int siz = vec[u].size();
	for (int i = 0;i < siz;i++){
		int v = vec[u][i];
		sfd(v,dp + 1);
	}
}

bitset <8005> bt[8005];
void sfd1(int u){
	int siz = vec[u].size();
	res[u] = maxd - dep[u];
	bt[u][res[u]] = 1;
	for (int i = 0;i < siz;i++){
		int v = vec[u][i];
		sfd1(v);
		bt[u] |= bt[v];
	}
	for (int i = 0;i <= 8000;i++){
		if (bt[u][i] == 0){
			ans += i;
			break;
		}
	}
}

void slove(){
	n = fr(),m = fr();
	for (int i = 1;i <= n;i++){
		vec[i].clear();
	}
	for (int i = 2;i <= n;i++){
		fa[i] = fr();
		vec[fa[i]].push_back(i);
	}
	if (n <= 8){
		ans = 0;
		dfs(1);
		fw(ans),putchar('\n');
		return ;
	}
	ans = maxd = 0;
	sfd(1,0);
	sfd1(1);
	fw(ans),putchar('\n');
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t = fr();
	while (t--){
		slove();
	}
	return 0;
}
