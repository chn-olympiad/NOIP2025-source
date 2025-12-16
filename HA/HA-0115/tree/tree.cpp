#include <iostream>
#include <vector>
#define int long long
using namespace std;
int read(){
	int n;
	scanf("%lld",&n);
	return n;
}
vector<int> gra[8000];
int res=0;
int dfs(int u,int fa){
	int sum=0;
	for(int v:gra[u]){
		if(v!=fa){
			sum=max(dfs(v,u),sum);
		}
	}
	sum+1;
	res+=sum;
	return sum;
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	for(int T=1;T<=t;T++){
		res=0;
		int n=read(),m=read();
		for(int i=1;i<=n;i++){
			gra[i].clear();
		}
		for(int i=1;i<n;i++){
			int u=read(),v=read();
			gra[u].push_back(v);
			gra[u].push_back(v);
		}
		cout<<dfs(1,1)<<endl;
	}
} 
