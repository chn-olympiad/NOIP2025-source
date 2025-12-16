#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,Mod=998244353;
int n,ans=0,cnt=0,c[15],f[15],flag[15][15],m;
int check(){
	int tot=0;
	for(int i=n;i>=1;i--){
		flag[i][c[i]]=cnt;
		for(int j=0;j<=n;j++){
			if(flag[i][j]!=cnt){tot+=j;break;}
		}
		for(int j=0;j<=n;j++){
			if(flag[i][j]==cnt)flag[f[i]][j]=cnt;
		}
	}
	return tot;
}
void dfs(int step){
	if(step==n+1){
		cnt++;
		ans=max(ans,check());
		return;
	}	
	for(int i=0;i<=c[f[step]];i++){
		c[step]=i;
		dfs(step+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T;cin>>T; 
	while(T--){
		cin>>n>>m;ans=0;f[1]=0;c[0]=n;
		for(int i=2;i<=n;i++)cin>>f[i];
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

