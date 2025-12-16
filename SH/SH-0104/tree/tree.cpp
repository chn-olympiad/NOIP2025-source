#include<bits/stdc++.h>
using namespace std;
int n,m,t,p[8080],s[8080];
int qz[10],ans,res;vector<int>G[10];
int chk(int u,int p){
	int a=0;
	for(int v:G[u])if(v!=p){
		int b=chk(v,u);
		a|=b;
	}a|=(1<<qz[u]);
	for(int i=0;i<9;i++)if(!((a>>i)&1)){
		res+=i;
		break;
	}
	//if(u==1)cout<<"a"<<a<<' '<<res<<endl;
	return a;
}void dfs(int u){
	if(u>n)res=0,chk(1,-1),ans=max(ans,res);
	else{
		for(int i=0;i<n;i++){
			qz[u]=i;
			dfs(u+1);
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		for(int i=1;i<=min(n,8);i++)G[i].clear();
		memset(s,0,sizeof s);
		scanf("%d%d",&n,&m);
		int mx=0;ans=0;
		for(int i=2;i<=n;i++)scanf("%d",p+i),s[p[i]]++;
		if(n<=7){
			for(int i=2;i<=n;i++)G[p[i]].push_back(i);
			dfs(1);
			printf("%d\n",ans);
		}
		else if(m==2){
			for(int i=1;i<=n;i++)if(p[i]==1){
				if(s[i]==0){
					mx=max(mx,1);ans++;
				}else{
					mx=max(mx,s[i]+2);ans+=(s[i]+2);
				}
			}
			printf("%d\n",ans+mx);
		}else printf("%d\n",n*(n+1)/2);
	}
	return 0;
}

