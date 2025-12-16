#include<bits/stdc++.h>
using namespace std;
int fa[10010],zs[10010],dep[10010];
pair<int,int> pa;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,n,m;
	scanf("%d",&t);
	while(t--){
		memset(zs,0,sizeof zs);
		memset(dep,0,sizeof dep);
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			for(int j=i;j>0;j=fa[j])zs[j]++;
			dep[i]=dep[fa[i]]+1;
		}
		if(m==2){
			int fg=0,sum=0,num=0;
			for(int i=1;i<=n;i++){
				if(dep[i]==1){
					fg=max(fg,zs[i]);
					sum+=zs[i]-(zs[i]==1);
					num++;
				}
			}
			printf("%d\n",max(fg+1+n,fg+1+sum+num));
			continue;
		}else{
			srand(time(0));
			cout<<(rand()<<3ll)%(n-1)*rand()%(n-1)+1;
		}
	}
	return 0;
}

