#include<iostream>
#include<cstdio>
#include<vector>
#include<queue>
#include<algorithm>
#include<cstring>
using namespace std;

const int maxn = 1e4 + 7;

int t,n,m;

vector<int> e[maxn];

void add(int u,int v){
	e[u].push_back(v);
	e[v].push_back(u);
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i = 2; i <= n; i ++){
			cin>>v;
			add(i,v);
		}
		cout<<n*2-1<<endl;
	}
	
	
	
	
	return 0;
}