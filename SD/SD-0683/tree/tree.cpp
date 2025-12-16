#include<bits/stdc++.h>
#define int long long

using namespace std;
int const N=1e6+5;
int n,m,ans,cnt,sum;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')  f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10ll+ch-'0';
		ch=getchar();
	}
	return x*f;
}
//设dp[u][s]是以u为子树 取值集合为s的答案
int a[20],dp[20],w[(1<<9)+2];
vector<int> g[20];
void qaq(int u){
	int s=0;
	for(auto ed:g[u]){
		qaq(ed);
	    s|=dp[ed];
	}
	dp[u]=s|(1<<a[u]);
	sum+=w[dp[u]]; 
}
void dfs(int u){
	if(u==n+1){
		memset(dp,0,sizeof dp);
		sum=0;
		qaq(1);
		ans=max(ans,sum);
		return;
	} 
	for(int i=0;i<=n;i++){
		a[u]=i;
		dfs(u+1);
	}
}
void sol(){
	n=read(),m=read();
	ans=0;
	for(int i=1;i<=n;i++)  g[i].clear();
	for(int i=2;i<=n;i++){
		int fa=read();
		g[fa].push_back(i);
	}
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    int T=read();
    for(int s=0;s<(1<<9);s++){
    	for(int i=0;i<=8;i++){
    		if(((1<<i)&s)==0){
    			w[s]=i;
//    			cout<<s<<" "<<i<<'\n';
    			break;
			}
		}
	}
	while(T--){
    	sol();
	}
	return 0;
}

