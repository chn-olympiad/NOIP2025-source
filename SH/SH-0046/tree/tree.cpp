#include<bits/stdc++.h>
using namespace std;
const int N=8100;
int t,n,m,p[N];
void file(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
}
void input(){
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++){
		scanf("%d",&p[i]);
	}
}
namespace subM2{
	int sz[N];
	void func(){
		memset(sz,0,sizeof(sz));
		for(int i=2;i<=n;i++)sz[p[i]]++;
		int maxsz=0,ans=0;
		for(int i=2;i<=n;i++){
			if(p[i]==1){
				if(sz[i])ans+=sz[i]+2;
				else ans+=1;
				maxsz=max(sz[i]+1,maxsz);
			}
		}
		ans+=maxsz+1;
		printf("%d\n",ans);
	}
}
namespace subBf{
	int stat[10],ans=0,a[10];
	int lowbit(int x){
		return x&(-x);
	}
	void comput(){
		int tep=0;
		for(int i=n;i>=1;i--){
			stat[i]|=(1<<a[i]);
			stat[i]^=(1<<a[i]);
			stat[p[i]]&=stat[i];
			tep+=log2(lowbit(stat[i]));
		}
		ans=max(ans,tep);
	}
	void dfs(int u){
		if(u==n+1){
			for(int i=1;i<=n;i++)stat[i]=(1<<(n+1))-1;
			comput();
			return; 
		} 
		for(int i=1;i<=n;i++)a[u]=i-1,dfs(u+1);
	}
	void func(){
		ans=0;
		dfs(1);
	}
}
int main(){
	file();
	scanf("%d",&t);
	while(t--){
		input();
		if(m==2)subM2::func();
		if(n<=7)subBf::func();
	}
	return 0;
}
