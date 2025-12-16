#include<bits/stdc++.h>

using namespace std;

int T;

const int N=8005;

void chkmx(int &x,int y){
	x=max(x,y);
	return;
}

int n,m,fa[N];
int st[N],ne[N],la[N],em;
void insert(int x,int y){
	em++;st[em]=y;
	ne[em]=la[x];la[x]=em;
	return;
}

int Ans;

namespace BF{
	bool ck(){return (n<=13);}
	int pop[(1<<13)+5],id[(1<<13)+5];
	bool cmp1(int x,int y){
		return pop[x]<pop[y];
	}
	int dp[14][(1<<13)+5],sz[N],tmp[(1<<13)+5];
	void dfs(int x){
		sz[x]=1;
		for(int s=0;s<(1<<n);s++)dp[x][s]=-1;
		dp[x][0]=0;
		for(int i=la[x];i!=0;i=ne[i]){
			dfs(st[i]);
			for(int _=0;_<(1<<n);_++){
				int s=id[_];
				if(pop[s]>sz[x])break;
				if(dp[x][s]==-1)continue;
				for(int __=0;__<(1<<n);__++){
					int t=id[__];
					if(pop[t]>sz[st[i]])break;
					if(dp[st[i]][t]==-1)continue;
					chkmx(tmp[s|t],dp[x][s]+dp[st[i]][t]);
				}
			}
			sz[x]+=sz[st[i]];
			for(int s=0;s<(1<<n);s++){
				dp[x][s]=tmp[s];
				tmp[s]=-1;
			}
		}
		for(int s=0;s<(1<<n);s++){
			if(dp[x][s]==-1)continue;
			for(int i=0;i<n;i++){
				if((s&((1<<i)-1))==((1<<i)-1)){
					chkmx(tmp[s|(1<<i)],dp[x][s]+i+1);
				}
				else{
					chkmx(tmp[s|(1<<i)],dp[x][s]);
				}
			}
		}
		for(int s=0;s<(1<<n);s++){
			dp[x][s]=tmp[s];
			tmp[s]=-1;
		}
		return;
	}
	void solve(){
		for(int s=0;s<(1<<n);s++){
			tmp[s]=-1;id[s]=s;
			pop[s]=pop[s>>1]+(s&1);
		}
		sort(id,id+(1<<n),cmp1);
		dfs(1);
		for(int s=0;s<(1<<n);s++)chkmx(Ans,dp[1][s]);
		printf("%d\n",Ans);
		return;
	}
}

namespace subm2{
	bool ck(){return (m==2);}
	int rid[N];
	void solve(){
		for(int i=1;i<=n;i++)rid[i]=0;
		for(int i=2;i<=n;i++){
			rid[fa[i]]++;
		}
		for(int i=2;i<=n;i++){
			if(fa[i]!=1)continue;
			chkmx(Ans,rid[i]+2);
		}
		for(int i=2;i<=n;i++){
			if(fa[i]!=1)continue;
			Ans+=(rid[i]+1+(rid[i]!=0));
		}
		printf("%d\n",Ans);
		return;
	}
}

void Solve(){
	
	while(em>0)st[em]=ne[em]=0,em--;
	for(int i=1;i<=n;i++)la[i]=0;
	
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++){
		scanf("%d",&fa[i]);
		insert(fa[i],i);
	}
	
	Ans=0;
	
	if(BF::ck())BF::solve();
	else if(subm2::ck())subm2::solve();
	
	return;
}

int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%d",&T);
	while(T--)Solve();
	
	return 0;
}
