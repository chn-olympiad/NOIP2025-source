#include<iostream>
#include<cstring>
using namespace std;
const int N=8010;
int t,n,m,ans,h[N],e[N],ne[N],idx,path[N],cnt[10][10];
inline void add(int a,int b){
	e[++idx]=b,ne[idx]=h[a],h[a]=idx;
}
inline int check(int u){
	int res=0;
	cnt[u][path[u]]=1;
	for(int i=h[u];i;i=ne[i]){
		int j=e[i];
		res+=check(j);
		for(int x=0;x<=6;x++)
			cnt[u][x]+=cnt[j][x];
	}
	for(int i=0;i<=7;i++){
		if(!cnt[u][i]){
			res+=i;
			break;
		}
	}
	return res;
}
inline void dfs(int u){
	if(u>n){
		memset(cnt,0,sizeof cnt);
		ans=max(ans,check(1));
		return;
	}
	for(int i=0;i<=n-1;i++)
		path[u]=i,dfs(u+1),path[u]=-1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(h,0,sizeof h);
		idx=0,ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			add(x,i);
		}
		if(m==1){
			cout<<n+1<<endl;
			continue;
		}
		dfs(1);
		cout<<ans<<endl;
	}
}
//!noip@Nov29,2025:dream
