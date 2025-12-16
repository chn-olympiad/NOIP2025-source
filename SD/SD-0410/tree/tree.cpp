#include <iostream>
#include <vector>
#include <bitset>
using namespace std;
const int N = 8e3+5;

int t,n,m,val[N],arr;
vector<int> T[N];
bitset<N> vis;

void dfs3(int now){
	vis[val[now]] = 1;
	for(auto x:T[now]) dfs3(x);
}

int dfs2(int now){
	int arr2 = 0;
	for(auto x:T[now]){
		vis.reset();
		arr2 += dfs2(x);
	}
	for(auto x:T[now]){
		dfs3(x);
	}
	vis[val[now]] = 1;
	for(int i=0;i<=n;i++){
		if(vis[i]) continue;
		arr2 += i;
		break;
	}
	return arr2;
}

void dfs1(int step){
	if(step>n){
		vis.reset();
		if(dfs2(1)==24){
			cout << dfs2(1) << endl;
			for(int i=1;i<=n;i++){
				cout << val[i] << ' ';
			}
			cout << endl;
		}
		arr = max(arr,dfs2(1));
		return;
	}
	for(int i=0;i<n;i++){
		val[step] = i;
		dfs1(step+1);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--){
		arr = 0;
		cin >> n >> m;
		for(int i=1;i<=n;i++) T[i].clear();
		for(int i=2;i<=n;i++){
			int fa;
			cin >> fa;
			T[fa].push_back(i);
		}
		dfs1(1);
		cout << arr << endl;
	}
	return 0;
}
