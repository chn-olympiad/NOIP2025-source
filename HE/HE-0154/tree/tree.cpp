#include<iostream>
#include<vector>
using namespace std;
const int N=8005;
int T,n,m,cnt,maxn,last[N],head[N],bro[N],fa[N],dep[N];
vector<int> son[N];
struct flower{
	int to,nxt;
}e[N<<1];
inline void add(int x,int y){
	e[++cnt].to=y;
	e[cnt].nxt=head[x];
	head[x]=cnt;
}
inline void dfs(int x){
	dep[x]=dep[fa[x]]+1;
	maxn=max(maxn,dep[x]);
	for(int i=head[x];i;i=e[i].nxt){
		int y=e[i].to;
		if(y==fa[x]) continue;
		if(!last[x]) last[x]=y;
		else{
			bro[y]=last[x];
			last[x]=y;
		}
		dfs(y);
//		siz[x]+=siz[y];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>T;
	while(T--){
		maxn=0;
		cin>>n>>m;
		if(n==1){
			cout<<1<<'\n';
			continue;
		}
		fa[1]=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			add(fa[i],i);
		}
		dfs(1);
		if(m<=2){
			cout<<n+1<<'\n';
//			else cout<<
			continue;
		}
		
//		for(int i=1;i<=n;i++){
//			cout<<i<<" "<<fa[i]<<' '<<bro[i]<<'\n';
//		}
	}
	return 0;
}

/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/
