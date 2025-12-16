#include<iostream>
#include<cstdio>

using namespace std;

const int M=8005;

int fa[M];

int son[M][M],tot[M];

int data[M],kc[M],cn;

bool vis[M];

void dfs(int k){//dataÏÂ·Å 
	int cnt=-1;
	if(tot[k]==0){return;}
	for(int i=1;i<=tot[k];i++){
		int id,ma=-1;
		for(int j=1;j<=tot[k];j++){
			if(vis[son[k][j]])continue;
			if(son[son[k][j]][0]>ma){
				ma=son[son[k][j]][0];
				id=j;
			}
		}
		vis[son[k][id]]=true;
		dfs(son[k][id]);
		cnt=max(cnt,data[son[k][id]]);
		data[son[k][id]]=cnt;
		cnt++;
	}
	data[k]=cnt;
}

int sum(int k,int l,int r){
	int ans=0,tmp=0;
	
	kc[k]=data[k];
	
	if(tot[k]==0){
		if(data[k]==0)
			return 1;
		return 0;
	}
	
	for(int i=1;i<=tot[k];i++){
		int sl=M,sr=0;
		for(int j=1;j<=tot[son[k][i]];j++){
			sl=min(sl,son[son[k][i]][j]);
			sr=max(sr,son[son[k][i]][j]);
		}
//		printf("%d %d %d\n",son[k][i],sl,sr);
		int sans=sum(son[k][i],sl,sr);
		tmp=max(tmp,data[son[k][i]]);
		ans+=sans;
	}
	tmp++;
	
	data[k]=tmp;
	
//	printf("%d %d\n",k,tmp);
	
	ans+=tmp+1;
	
	return ans;
}

int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int T;
	scanf("%d",&T);
	
	while(T--){
		int n,m;bool kfc=true;
		scanf("%d%d",&n,&m);
		int root=1;
		for(int i=1;i<=n;i++){
			tot[i]=0;
			data[i]=0;
			son[i][0]=0;
			vis[i]=false;
		}
		
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			son[fa[i]][++tot[fa[i]]]=i;
			son[fa[i]][0]++;
		}
		
		for(int i=1;i<=n;i++){
			if(son[fa[i]][0]>1){
				kfc=false;
			}
		}
		
		if(m==n-1&&kfc){
			printf("%d\n",(n+1)*n/2);
			continue;
		}
		
		dfs(root);
		
//		for(int i=1;i<=n;i++){
//			printf("%d ",data[i]);
//		}
//		printf("\n");
		
		int ans=sum(root,1,n);
		printf("%d\n",ans);
	}
	
	return 0;
}
/*
1
10 9
1 2 3 4 5 6 7 8 9
*/

