#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#include<vector>
#include<cmath>
#include<map>

using namespace std;

const int N=15;
int n,t,m,fa[N],a[N];
vector<int>son[N];

void dfs1(int deep){
	
}

int main(){

	ios::sync_with_stdio(false);
	cin.tie(0);

//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);

	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>fa[i];
			son[fa[i]].push_back(i);
		}
	}
	

	return 0;
}

