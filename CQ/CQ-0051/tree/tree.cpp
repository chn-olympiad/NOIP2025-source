#include<bits/stdc++.h>
using namespace std;
namespace estidi{
	const int mn=363;
	vector<int>sons[mn];
	int s[mn],f[mn][mn][mn],nf[mn][mn];
	void get(int x){
		s[x]=1;
		f[x][0][1]=0;
		for(int i=0;i<sons[x].size();i++){
			get(sons[x][i]);
			s[x]+=s[sons[x][i]];
			for(int j=0;j<=s[x];j++)
				for(int k=0;k<=s[x];k++)
					nf[j][k]=-214748364;
			for(int j=0;j<=s[sons[x][i]];j++)
				for(int jj=0;jj<=s[sons[x][i]];jj++)
					for(int k=0;k<=s[x]-s[sons[x][i]];k++)
						for(int kk=0;kk<=s[x]-s[sons[x][i]];kk++)
							nf[max(k,j)][kk+jj]=max(nf[max(k,j)][kk+jj],f[x][k][kk]+f[sons[x][i]][j][jj]);
			for(int j=0;j<=s[x];j++)
				for(int k=0;k<=s[x];k++)
					f[x][j][k]=nf[j][k];
		}
		for(int i=0;i<=s[x];i++){
			for(int j=s[x];j>=0;j--){
				if(i&&j<s[x]){
					nf[i][j]=max(nf[i-1][j+1],f[x][i][j]);
					f[x][i][j]=max(f[x][i][j]+i,nf[i-1][j+1]+i);
				}
				else
					nf[i][j]=f[x][i][j];
			}
		}
//		for(int i=0;i<=s[x];i++)
//			for(int j=0;j<=s[x];j++)
//				cerr<<x<<" "<<i<<" "<<j<<" "<<nf[i][j]<<" "<<f[x][i][j]<<endl;
	}
	int main(){
		int tc,n,m,x;
		scanf("%d",&tc);
		while(tc--){
			scanf("%d%d",&n,&m);
			for(int i=2;i<=n;i++){
				scanf("%d",&x);
				sons[x].push_back(i);
			}
			for(int i=1;i<=n;i++)
				for(int j=0;j<=n;j++)
					for(int k=0;k<=n;k++)
						f[i][j][k]=-214748364;
			get(1);
			int ans=0;
			for(int i=1;i<=n;i++)
				ans=max(ans,f[1][i][0]);
			printf("%d\n",ans);
			for(int i=1;i<=n;i++)
				sons[i].clear();
		}
		return 0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	estidi::main();
	return 0;
}
