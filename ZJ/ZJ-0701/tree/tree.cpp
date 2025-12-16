

#include<iostream>
#include<vector>
#include<string.h>

using namespace std;

#define MAXN 10099

int t = 0;
int n = 0;
int m = 0;
int hmax = 0;
int max1 = 0;
int ans = 0;
int fa[MAXN];
int h[MAXN];//存储每个节点的高度
int tsize[MAXN];//存储每个节点的子节点个数 
vector<int> son[MAXN];

int solve(int node){
	int valm = 0;
	int count = 0;
	for(int i=0;i<=son[node].size()-1;i++){
		if(tsize[son[node][i]] == 0){
			if(h[son[node][i]]==hmax && count == 0){
				ans++;
			}
			count++;
			continue;
		}
		valm = max(solve(son[node][i]),valm);
	}
	valm+=count;
	ans+=valm+1;
	return valm;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--){
		
		for(int i=1;i<=n;i++){
			son[i].clear();
		}
		
		memset(tsize,0,sizeof(tsize));
		ans = 0;
		fa[1] = 0;
		h[0] = 0;
		h[1] = 1;
		cin >> n >> m;
		for(int i=2;i<=n;i++){
			cin >>fa[i];
			son[fa[i]].push_back(i);
			tsize[i] = 0;
			tsize[fa[i]]++;
			h[i] = h[fa[i]]+1;
			hmax = max(h[i],hmax);
		}
		
		max1 = solve(1);
		cout << ans << '\n';
	}
}
