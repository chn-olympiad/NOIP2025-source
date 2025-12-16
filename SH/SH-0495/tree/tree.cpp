//NOIP2025-T3 tree (brute)
//code by SH-0495zhongruqian
//Max Score : 8pts
//Min Score : 0pts
#include<cstdio>
#include<vector>
#include<cstring>
#include<algorithm>
using namespace std;
const int N = 1005;
struct node{
	int fa;
	int dep;
	int id;
};
node a[N];
int T,n,m,p[N],ans[N],mex[N],tong[N],has[N][N],answer;
vector<int> go[N];
bool cmp(node& x,node& y){
	return x.dep!=y.dep?x.dep>y.dep:x.id<y.id;
}
void dfs1(int index,int depth){
	a[index].dep=depth;
	for(int i=0;i<go[index].size();i++){
		int v=go[index][i];
		if(a[index].fa!=v)dfs1(v,depth+1);
	}
}
void dfs2(int index){
	if(index>n){
		int res=0;
		for(int i=1;i<=n;i++){
			memset(tong,0,sizeof(tong));
			for(int j=1;j<=n;j++){
				if(has[i][j]){
					tong[ans[j]]=1;
				}
			}
			for(int j=0;j<=n;j++){
				if(tong[j]!=1){
					mex[i]=j;
					break;
				}
			}
			res+=mex[i];
		}
		if(res>answer){
			answer=res;
		}
		return ;
	}
	for(int i=0;i<n;i++){
		if(go[index].size()!=0 && i==0)continue;
		ans[index]=i;
		dfs2(index+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			go[p[i]].push_back(i);
			a[i].fa=p[i];
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				int now=j;
				while(now!=0){
					if(now==i)break;
					now=p[now];
				}
				if(now!=0){
					now=j;
					while(now!=i){
						has[i][now]=1;
						now=p[now];
					}
					has[i][i]=1;
				}
			}
		}
		dfs1(1,0);
		sort(a+1,a+1+n,cmp);
		answer=0;
		dfs2(1);
		printf("%d\n",answer);
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
