#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10;
int n,m;
vector<int> Q[N];
long long fa[N],deep[N],son[N],ans,op[N];
void dfs(int x){
	son[x]=1;
	deep[x]=deep[fa[x]]+1;
	for(int i=0;i<int(Q[x].size());i++){
		int y=Q[x][i];
		if(y==fa[x]){continue;}
		dfs(y);
		son[x]=son[x]+son[y];
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		fa[1]=0;
		deep[0]=-1;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			Q[fa[i]].push_back(i);
			Q[i].push_back(fa[i]);
		}dfs(1);
		for(int i=1;i<=n;i++){
			op[deep[i]]=max(op[deep[i]],son[i]);
		}
		for(int i=0;i<=m;i++){
			ans+=op[i];
		}
		cout<<ans<<endl;
		for(int i=1;i<=n;i++){
			Q[i].clear();
			op[i]=fa[i]=deep[i]=son[i]=ans=0;
		}
	}
    return 0;
}
/*2
5 2
1 1 2 2
7 2
1 1 2 2 2 3*/
