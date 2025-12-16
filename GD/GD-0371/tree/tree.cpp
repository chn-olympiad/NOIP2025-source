#include<bits/stdc++.h>
using namespace std;
#define int long long 

const int N = 8100;
int idx,ans,T,n,m,dep[N];
int sup[N],tag[N];
vector<int> e[N];

inline void read(int & x){
	x = 0;
	char ch = getchar();
	while(!isdigit(ch)){
		ch = getchar();
	}
	while(isdigit(ch)){
		x = (x<<3)+(x<<1)+ch -'0';
		ch = getchar();
	}
}
void dfs(int u){
	for(int i = 0;i < e[u].size();i ++){
		int v = e[u][i];
		if(!tag[v])dfs(v);
	}
	tag[u] = idx++;
	if(e[u].size()==0&&tag[u]==0)ans += 1;
	else if(e[u].size()!=0)ans += (tag[u]+1);
}

signed main(){
	freopen("tree.in","r",stdin);
	read(T);
	while(T--){
		read(n);read(m);
		sup[0] = 1;
		for(int i = 2;i <= n;i ++){
			read(dep[i]);
			if(!sup[dep[i]])sup[dep[i]] = i;
			e[sup[dep[i]-1]].push_back(i);
		}
		dfs(1);
		cout << ans << '\n';
		ans = 0;
	}

	return 0;
}
