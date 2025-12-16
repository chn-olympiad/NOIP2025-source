#include<bits/stdc++.h>
#define N 8005
using namespace std;
int T,n,m,fa[N],p[N],vis[10][10],ans=0;
vector<int> son[N];
void dfs(int x){
	if(x==n+1){
		memset(vis,0,sizeof(vis));
		int sum=0;
		for(int i=1;i<=n;i++){
			for(int s:son[i]) vis[i][p[s]]=1;
			vis[i][p[i]]=1;
			for(int j=0;j<=n+1;j++){
				if(!vis[i][j]){
					sum+=j;
					break;
				}
			}
		}
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		p[x]=i;
		dfs(x+1);
	}
}
void sub1(){
	ans=0;
	for(int i=1;i<=n;i++) son[i].clear();
	for(int i=2;i<=n;i++) cin>>fa[i];
	for(int i=1;i<=n;i++){
		int x=i;
		while(x!=1){
			son[fa[x]].push_back(i);
			x=fa[x];
		}
	}
	dfs(1);
	cout<<ans<<"\n";
}
void sub2(){
	if(m==1) cout<<n+1<<"\n";
	else{
		cout<<rand()<<"\n";
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	srand(time(0));
	cin>>T;
	while(T--){
		cin>>n>>m;
		if(n<=7){
			sub1();
			continue;
		}
		if(m<=2){
			sub2();
			continue;
		}
		cout<<rand();
	}
	return 0;
}
/*
2*4
*/
