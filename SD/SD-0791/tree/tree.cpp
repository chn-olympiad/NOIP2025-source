#include<bits/stdc++.h>
using namespace std;
int t,n,m,f[20][262200],son[8005][1005],ecnt[8005],x,ans,cmp[20][262200];
void dfs(int u){
	for(int i=0;i<n;i++){
		f[u][1<<i]=0;
	}
	for(int i=1;i<=ecnt[u];i++){
		dfs(son[u][i]);
		for(int k=0;k<(1<<n);k++){
			cmp[u][k]=-1;
		}
		for(int k=0;k<(1<<n);k++){
			if(f[u][k]==-1){
				continue;
			}
			for(int l=0;l<(1<<n);l++){
				if(f[son[u][i]][l]==-1){
					continue;
				}
				cmp[u][k|l]=max(cmp[u][k|l],f[u][k]+f[son[u][i]][l]);
			}
		}
		for(int k=0;k<(1<<n);k++){
			f[u][k]=cmp[u][k];
		}
	}
	for(int i=1;i<(1<<n);i++){
		int now=n;
		for(int j=0;j<n;j++){
			if((i&(1<<j))==0){
				now=j;
				break;
			}
		}
		if(f[u][i]!=-1){
			f[u][i]+=now;
		}
		
	}
	if(u==1){
		for(int i=0;i<(1<<n);i++){
			ans=max(ans,f[u][i]);
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			ecnt[i]=0;
		}
		for(int i=2;i<=n;i++){
			cin>>x;
			son[x][++ecnt[x]]=i;
		}
		ans=0;
		memset(f,-1,sizeof f);
		dfs(1);
//		for(int i=1;i<=n;i++){
//			cout<<i<<endl;
//			for(int j=0;j<(1<<n);j++){
//				if(f[i][j]!=-1){
//					cout<<(j&1)<<" "<<((j>>1)&1)<<" "<<((j>>2)&1)<<" "<<(j>>3&1)<<" "<<((j>>4)&1)<<" "<<((j>>5)&1)<<" "<<((j>>6)&1)<<" "<<f[i][j]<<endl;
//				}
//				
//			}
//		}
		cout<<ans<<'\n';
	}
	return 0;
}
