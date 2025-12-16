#include <bits/stdc++.h>
using namespace std;
const int MAXN=8e3+5;
int s[MAXN],fa[MAXN],f[MAXN];
bool b[MAXN][MAXN];
int n,m,T;
int sum;
void dfs(int k){
	if(fa[k]==0) return;
	for(int i=0;i<=n;i++) b[fa[k]][i]|=b[k][i];
	dfs(fa[k]);
}
void bfs(int k){
	if(k>n){
		bool o=0;
		int ans=0;
		for(int i=1;i<=n;i++) for(int j=0;j<=n;j++) b[i][j]=0; 
		for(int i=1;i<=n;i++) b[i][s[i]]=1;
		for(int i=2;i<=n;i++){
			if(s[fa[i]]<s[i]){
				o=1;
				break;
			}
		}
		if(o==1) return;
		for(int i=1;i<=n;i++) if(!f[i]) dfs(i);
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				if(b[i][j]==0){
					ans+=j;
					break;
				}
			}
		}
		sum=max(sum,ans);
		return;
	}
	for(int i=0;i<=n;i++){
		s[k]=i;
		bfs(k+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	//±©Á¦ 
	while(T--){
		sum=0;
		scanf("%d%d",&n,&m);
			for(int i=2;i<=n;i++){
				scanf("%d",&fa[i]);
				f[fa[i]]++;
			}
			bfs(1);
			printf("%d\n",sum);
	}
	return 0;
}
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12
*/
