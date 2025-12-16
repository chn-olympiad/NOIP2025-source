/*
越靠下的节点越小 保证上面的数最大化 
*/
#include<bits/stdc++.h>
using namespace std;

int n,m,T;
const int N=1e5+5;
int fa[N],p[N],dep[N],a[N],f[N],siz[N],hed[N];
struct node{
	int to,net;
}e[N];

int cnt=1;
void madd(int u,int v){
	e[cnt].to=v;
	e[cnt].net=hed[u];
	hed[u]=cnt++;
}

void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			
		}
		
		return ;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		dfs(x+1);
	}
}

int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>T;
	while(T--){
		memset(dep,0,sizeof(dep));
		memset(hed,-1,sizeof(hed));
		cnt=1;
		dep[1]=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			dep[i]=max(dep[i],dep[p[i]]+1);
			madd(p[i],i);
		}
		for(int i=2;i<=n;i++) dep[i]=max(dep[i],dep[p[i]]+1);
		if(n==1){
			cout<<1<<"\n";
			continue;
		}
		if(m<=2){
			cout<<n+2<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++) cout<<dep[i]<<" ";
		cout<<endl;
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
