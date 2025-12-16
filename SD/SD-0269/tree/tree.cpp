#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10;
int t,n,m,p[N];
int h[N],e[N],ne[N],idx;
int dep[N],maxdep=0,deg[N];
int a[N];
void add(int a,int b){
	e[idx]=b;
	ne[idx]=h[a];
	h[a]=idx++;
}
void bfs(int u){
	for(int i=h[u];i!=-1;i=ne[i]){
		int j=e[i];
		dep[j]=dep[u]+1;
		maxdep=max(maxdep,dep[j]);
		bfs(j);
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		int Ans=0; 
		cin>>n>>m;
		memset(h,-1,sizeof h);
		memset(deg,0,sizeof deg);
		for(int i=2;i<=n;i++){
			cin>>p[i];
			add(p[i],i);
			deg[p[i]]++;
		}
		dep[1]=0;
		bfs(1);
		memset(a,-1,sizeof a);
		int num=0,lst=0;
		for(int i=1;i<=n;i++){
			if(deg[i]==0){
				if(p[i]!=p[lst]){
					num=0;
					Ans++;
				}
				a[i]=num++;
				lst=i;
			}
		}
		for(int i=maxdep-1;i>=0;i--){
			for(int j=1;j<=n;j++){
				if(dep[j]==i&&a[j]==-1){
					int res=0;
					for(int k=h[j];k!=-1;k=ne[k]){
						int v=e[k];
						res=max(res,a[v]);
					}
					res++;
					a[j]=res;
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(deg[i]==0){
				continue;
			}
			Ans+=a[i];
			Ans++;
		}
		cout<<Ans<<'\n';
	}
	return 0;
}
