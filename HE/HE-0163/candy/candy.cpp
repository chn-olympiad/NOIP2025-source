#include<bits/stdc++.h>
using namespace std;
int qz[1010][1010];//前缀 
int a[1010][1010];
int ajs[1010];//每个展开物品数量 
int n,m;
int ans;

void dfs(int ci,int hx,int zgs){//ci代表到第ci个糖时，买gs块
	if(ci==n){
		ans=max(ans,zgs);
		return ;
	}
	for(int i=0; i<=ajs[ci+1]; i++){
		if(hx+qz[ci+1][i]<=m){
			dfs(ci+1,hx+qz[ci+1][i],zgs+i);
		}
	}
} 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
		int flag=0;
		int mx=1000000010;
		for(int i=1; i<=n; i++){
			int x,y;
			cin>>x>>y;
			if(x!=y){
				flag=1;
			}
			mx=min(mx,x);
			ajs[i]=(m/(x+y)+1)*2;
			for(int j=1; j<=ajs[i]; j++){
				if(j%2==0){
					a[i][j]=y;
				}
				if(j%2!=0){
					a[i][j]=x;
				}
			}
		}
		int ans2=0;
		if(flag==0){
			ans2=m/mx;
			cout<<ans2<<endl;
			return 0;
		}
		for(int i=1; i<=n; i++){
			for(int j=1; j<=ajs[i]; j++){
				qz[i][j]=qz[i][j-1]+a[i][j];
			}
		}
		for(int i=1; qz[1][i]<=m; i++){
			dfs(1,qz[1][i],i);
		}
		cout<<ans<<endl;
	return 0;
} 
