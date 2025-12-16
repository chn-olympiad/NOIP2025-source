#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> Pair;
int read(){
	int x=0;
	char c=getchar();
	while(!isdigit(c)) c=getchar();
	while(isdigit(c)){
		x=(x<<1)+(x<<3)+(c^'0');
		c=getchar();
	}
	return x;
}
const int N=8005;
int t,n,m;
vector<int> v[N];
int dp[N][2],son[N],len[N];
//mex==son[x]-1»òmex=max(son[i]) 
void dfs(int x){
	dp[x][1]=dp[x][0]=0;
	son[x]=1;
	int id=0,u=0;
	for(auto i:v[x]){
		dfs(i);
		son[x]+=son[i];
		u=max(u,son[i]);
		dp[x][1]+=dp[i][0];
		if(son[id]<son[i]) id=i;
	}
	len[x]=u+1;
	dp[x][0]=dp[id][0]+son[x];
	dp[x][1]+=u+1;
//	cout<<x<<" "<<dp[x][0]<<" "<<dp[x][1]<<endl;
}
void f(){
	if(m==2){
		printf("%d\n",n+1);
		return;
	}
	dfs(1);
	printf("%d\n",max(dp[1][0],dp[1][1]));
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read(),m=read();
		for(int i=2;i<=n;i++){
			int x=read();
			v[x].push_back(i);
		}
		f();
		for(int i=1;i<=n;i++) v[i].clear();
	}
	return 0;
}

