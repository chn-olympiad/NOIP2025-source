#include<bits/stdc++.h>
using namespace std;
const int N=125;
const int INF=1e9;
int read(){
	char ch=getchar();
	while(!isdigit(ch)) ch=getchar();
	int x=0;
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x;
}
int T,n,m,fa[N];
int ans,f[N][N][N],g[N][N];
set<int> S[N];
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++) scanf("%d",&fa[i]);
	for(int i=1;i<=n;i++){
		for(int j=0;j<n;j++) for(int k=0;k<n;k++) f[i][j][k]=-INF;
		//for(int j=0;j<n;j++) f[i][j][j]=0;
	}
	for(int i=n;i>=1;i--){
		/*cout<<"i : "<<i<<endl;
		for(int j=0;j<n;j++,cout<<endl) for(int k=0;k<n;k++) cout<<f[i][j][k]<<" ";
		cout<<endl;*/
		for(int j=0;j<n;j++) for(int k=n-1;k>=j;k--){
			f[i][j][k]=(j==k?0:max(f[i][j+1][k],f[i][j][k-1]))+(!j?k+1:0);
		}
		/*cout<<"twice\n";
		for(int j=0;j<n;j++,cout<<endl) for(int k=0;k<n;k++) cout<<f[i][j][k]<<" ";
		cout<<endl;*/
		//if(i==1) continue;
		for(int j=0;j<n;j++) for(int k=j;k<n;k++) g[j][k]=f[i][j][k];
		for(int j=0;j<n;j++){
			for(int k=j;k<n;k++){
				for(int l=0;l<=min(n-1,k+1);l++){
					for(int p=max(l,j-1);p<n;p++){
						g[min(j,l)][max(k,p)]=max(g[min(j,l)][max(k,p)],f[i][j][k]+f[fa[i]][l][p]);
					}
				}
			}
		}
		//cout<<"i dfjksldj : "<<i<<endl;
		//for(int j=0;j<n;j++,cout<<endl) for(int k=0;k<n;k++) cout<<g[j][k]<<" ";cout<<endl;
		for(int j=0;j<n;j++) for(int k=j;k<n;k++) f[fa[i]][j][k]=max(f[fa[i]][j][k],g[j][k]);
	}
	int ans=0;
	for(int j=0;j<n;j++) for(int k=j;k<n;k++) ans=max(ans,f[1][j][k]);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) solve();
	return 0;
}
/*
1
7 2
1 1 2 2 2 3
*/
