#include<bits/stdc++.h>
using namespace std;
ifstream fin("tree.in");
ofstream fout("tree.out");
#define cin fin
#define cout fout
vector<int> pic[10000];
int pw[10000],t;
void dfs(int p){
	for(int i=0;i<(int)pic[p].size();i++){
	 	dfs(pic[p][i]);
  	}
  	pw[p]=t;
	t++;
  	return;
}
int main(){
	int Q,n,m;
	cin>>Q;
	while(Q--){
		memset(pw,0,sizeof(pw));
		t=0;
		cin>>n>>m;
		for(int i=2,x;i<=n;i++){
			cin>>x;
			pic[x].push_back(i);
		}
		dfs(1);
		int p=1,ans=0;
		while(!pic[p].empty()){
			ans+=(pw[p]+1);
			p=pic[p][0];
		}
		ans+=(pw[p]+1);
		cout<<ans<<endl;
		for(int i=0;i<=n;i++){
			pic[i].clear();
		}
	}
	fin.close();
	fout.close();
	return 0;
}
