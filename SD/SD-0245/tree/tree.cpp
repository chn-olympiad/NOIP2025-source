#include<bits/stdc++.h>
using namespace std;
int t;
int n,m,ans,cp[8005];
vector<int>v[8005];
int val[25],st[25][25];
void dfs(int pos){
	st[pos][val[pos]]=1;
	int len=v[pos].size();
	for(int i=0;i<len;i++){
		int u=v[pos][i];
		dfs(u);
		for(int j=0;j<=n;j++){
			if(st[u][j]==1){
				st[pos][j]=1;
			}
		}
	}
	return;
} 
void fz(int pos){
	if(pos>n){
		dfs(1);
		int tmp=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				if(!st[i][j]){
					tmp+=j;
					break;
				}
			}
		}
		ans=max(ans,tmp);
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				st[i][j]=0;
			}
		}
		return;
	}
	for(int i=0;i<=n;i++){
		val[pos]=i;
		fz(pos+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&cp[i]);
			v[cp[i]].push_back(i);
		}
		fz(1);
		printf("%d\n",ans);
		
		ans=0;
		for(int i=2;i<=n;i++){
			while(!v[cp[i]].empty()){
				v[cp[i]].pop_back();
			}
		}
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
