#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8008;
int T;
int n,m;//cnt,high
int depmax=1;
int masdep[N];
int sumcnt=0;
int dep[N];
int fa[N];//p[]
vector<int> son[N];
bool vis[N];
int ansa[N];//maxdep+1
struct ct{
	int id;
	int val;
};
bool cmp(ct l,ct r){
	return l.val>r.val;
} 
int facnt[N];
ll ans=0;
void dfs(int x){
	printf("dfs:%d\n",x);
	if(son[x].size()==0){
		printf("%d ",fa[x]);
		facnt[fa[x]]++;//nosoncnt
		sumcnt++;
		return;
	}
	for(int s:son[x]){
		if(s==x && vis[s]==1)continue;
		vis[s]=1;
		masdep[s]=dep[s];
		dfs(s);
		masdep[x]=max(masdep[s],masdep[x]);
	}
	ansa[x]=masdep[x]-dep[x]+2;
}
int main(){
	scanf("%d",&T);
	while(T--){
		int n,m;
		dep[1]=1;
		ans=0;
		sumcnt=0;
		depmax=1;
		fa[1]=1;
		memset(ansa,0,sizeof(ansa));
		memset(facnt,0,sizeof(facnt));
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			son[fa[i]].push_back(i);
			dep[i]=dep[fa[i]]+1;
		}
		vis[1]=1;
		dfs(1);
		bool okk=0;
		printf("\n%d\n",sumcnt);
		for(int i=1;i<=n;i++){
			printf("%d %d\n",ansa[i],facnt[i]);
			ans+=ansa[i];
			if(dep[i]==depmax-1 && okk==0 && facnt[i]>1){
				okk=1;
				ans+=facnt[i]-1;
			}else{
				ans+=facnt[i];
			}
		}
//		if(okk==0){
//			ans-=(n-sumcnt);
//		}
		printf("%lld\n",ans);
	}
	
	return 0;
}
