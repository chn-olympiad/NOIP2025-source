#include <bits/stdc++.h>
using namespace std;
int t;
int n,m;
int p[8001];
vector<int> tree[8001];
int height[8001];
int value[8001];
int child[8001];
int ans;

void init(){
	n=0;
	m=0;
	ans=0;
	memset(p,0,sizeof(p));
	memset(height,0,sizeof(height));
	memset(child,0,sizeof(child));
	memset(value,0,sizeof(value));
	for (int i=0;i<=8000;i++){
		tree[i].clear();
	}
}


void up_height(int s){
	height[s]+=1;
	while (p[s]!=0){
		height[p[s]]=max(height[p[s]],height[s]+1);
		s=p[s];
	}
}

void dfs(int root){
		int p=0;
		int q=0;
		
		for (int i=0;i<tree[root].size();i++){
			int son=tree[root][i];
			if (height[son]==0){
				value[son]=p;
				p+=1;
			}
			else{
				dfs(son);
				if (q<value[son]){
					q=value[son];
				}
			}
		}
		value[root]=max(p,q+1);
		
}


int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%d",&t);
	
	for (;t>0;t--){
		init();
		scanf("%d %d",&n,&m);
		for (int i=2;i<=n;i++){
			scanf("%d",&(p[i]));
			if (tree[p[i]].empty()){
				up_height(p[i]);
			}
			tree[p[i]].push_back(i);
		}
		
		dfs(1);
		
		for (int i=1;i<=n;i++){
			//printf("%d ",value[i]);
			
			if (height[i]!=0){
				ans+=(value[i]+1);
			}else{
				if(value[i]==0){
					ans+=1;
				}
				else{
					ans+=0;
				}
			}
			
		}
		printf("%d\n",ans);
	}
	
	
	
	fclose(stdin);
	fclose(stdout);
}
