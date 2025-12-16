#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8e3+1,M=1e1+1;
int t,n,m,x,cnt,ans,maxx;
int cc[N],flag[N][M],sd[N],son[N];
vector<int> lj[N],sy[N];
void solve(int x,int fa){
	for(int i=0;i<sy[fa].size();i++) sy[x].push_back(sy[fa][i]);
	sy[x].push_back(x);
	for(int i=0;i<lj[x].size();i++){
		if(lj[x][i]==fa) continue;
		solve(lj[x][i],x);
	}
}
void dfs(int x,int y){
	if(x>y){
		for(int i=1;i<=n;i++) for(int j=0;j<n;j++) flag[i][j]=0;
		for(int i=1;i<=n;i++) sy[i].clear();
		solve(1,0),cnt=0;
		for(int i=1;i<=n;i++) for(int j=0;j<sy[i].size();j++) flag[sy[i][j]][cc[i]]=1;
		for(int i=1;i<=n;i++) for(int j=0;j<n;j++) if(!flag[i][j]){cnt+=j;break;}
		ans=max(ans,cnt);
		return;
	}
	for(int i=0;i<n;i++) cc[x]=i,dfs(x+1,y);
}
void tj(int x,int fa){
	sd[x]=sd[fa]+1;
	for(int i=0;i<lj[x].size();i++){
		if(lj[x][i]==fa) continue;
		son[x]++,tj(lj[x][i],x);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m,ans=0;	
		for(int i=2;i<=n;i++) scanf("%lld",&x),lj[x].push_back(i),lj[i].push_back(x);
		if(n<=7) dfs(1,n),cout<<ans<<endl;
		else{
			tj(1,0),maxx=0;
			for(int i=1;i<=n;i++) if(sd[i]==2) ans+=(1+son[i]+1)*double((son[i]+1)*1.0/2),maxx=max(maxx,son[i]+2);
			cout<<ans+maxx<<endl;
		}
	}
	return 0;
} 
