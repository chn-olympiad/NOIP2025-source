#include<bits/stdc++.h>
#define fre(ss,i,j,k) for(int ss=i;ss<=j;ss+=k)
#define rep(ss,i,j,k) for(int ss=i;ss>=j;ss-=k) 
using namespace std;
const int N=8e3;
int T,n,m,qz[N+5],ans,flag[N+5][N+5];
vector<int>q[N+5];
int get(int u){
	flag[u][qz[u]]=1;
	long long ret=0;
	for(auto v:q[u]){
		ret+=get(v);
		fre(i,0,n,1)if(flag[v][i])flag[u][i]=1,flag[v][i]=0;
	}
	fre(i,0,n,1)if(!flag[u][i]){ret+=i;break;}
	return ret;
}
void dfs1(int now){
	if(now==n+1){
		fre(i,0,n,1)flag[1][i]=0;
		ans=max(ans,get(1));
		return;
	}
	fre(i,0,n-1,1)qz[now]=i,dfs1(now+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		ans=0;
		scanf("%d%d",&n,&m);
		fre(i,1,n,1)q[i].clear();
		fre(i,2,n,1){int u;scanf("%d",&u);q[u].push_back(i);}
		dfs1(1);
		printf("%d\n",ans);
	}
	return 0;
}