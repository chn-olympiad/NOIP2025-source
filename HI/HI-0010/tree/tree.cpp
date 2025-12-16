#include<bits/stdc++.h>
using namespace std;

int weight[10005];
bool tree[10025][10025];
int fa[10025];
int n,m,e;

void weigh(int p){
	int w=1;
	for(int i=1;i<=n;i++){
		if(tree[p][i]==false||i==fa[p]){
			continue;
		}
		weigh(i);
		w+=weight[i];
	}
	weight[p]=w;
}


int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int t;
	cin>>t;
	while(t--){
		
		cin>>n>>m;
		memset(tree,0,sizeof(tree));
		for(int i=2;i<=n;i++){
			cin>>e;
			tree[e][i]=true;
			fa[i]=e;
		}
		if(m<=1){
			cout<<n+1<<'\n';
		}else{
			int max0=0;
			int ans=0;
			weigh(1);
			for(int i=2;i<=n;i++){
				if(tree[1][i]==false){
					continue;
				}
				ans+=weight[i]+1;
				if(weight[i]>max0){
					max0=weight[i]+1;
				}
			}
			ans+=max0+1;
			cout<<ans<<'\n';
		}
	} 
	
	return 0;
}

