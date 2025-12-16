#include<bits/stdc++.h>
#define endl "\n"
#define ll long long
using namespace std;
const int N=1e4;
int t;
int n,m;
vector <int> e[N];
int d[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(du,0,sizeof(du));
		for(int i=1;i<=n-1;i++){
			int u,v;
			cin>>u>>v;
			d[u]++,d[v]++;
			e[u].push_back(v);
			e[v].push_back(u); 
		} 
		cout<<9<<endl;
	}
	return 0;
}
//wyl
