#include<bits/stdc++.h>
using namespace std;
int t,n,m,f[370][370][370],fa[8005],d[8005],g[4005][15][15][15][2],siz[370],gg[15][15][15];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>fa[i];
		d[1]=1;
		for(int i=2;i<=n;i++) d[i]=d[fa[i]]+1;
		 if(n<=360){
			memset(f,-0x3f,sizeof(f));
			for(int i=1;i<=n;i++){
				for(int j=1;j<=d[i];j++){
					f[i][0][j]=0;
				}
				f[i][1][0]=0;
				siz[i]=1;
			}
			for(int i=n;i>=1;i--){
				for(int j=1;j<=d[i];j++){
					for(int k=0;k<=siz[i];k++) f[i][k][j]=max(f[i][k][j],f[i][k][0]);
					for(int k=1;k<=siz[i];k++){
						f[i][0][j]=max(f[i][0][j],f[i][k][j]+k*(d[i]-j+1));
					}
				}
				if(i==1) break;
				for(int kk=siz[i]+siz[fa[i]];kk>=0;kk--){
					for(int k=max(0,kk-siz[fa[i]]);k<=min(kk,siz[i]);k++){
						for(int j=1;j<d[i];j++){
							f[fa[i]][kk][j]=max(f[fa[i]][kk][j],f[fa[i]][kk-k][j]+f[i][k][d[i]]);
						}
					}
				}
				for(int k=0;k<=siz[i];k++){
					for(int j=1;j<d[i];j++){
						if(f[i][k][j]>=0){
							for(int kk=0;kk<=siz[fa[i]];kk++){
								f[fa[i]][kk+k][j]=max(f[fa[i]][kk+k][j],f[i][k][j]+f[fa[i]][kk][0]);
							}
						}
					}
				}
				for(int kk=siz[i]+siz[fa[i]];kk>=0;kk--){
					for(int k=max(0,kk-siz[fa[i]]);k<=min(kk,siz[i]);k++){
						f[fa[i]][kk][0]=max(f[fa[i]][kk][0],f[fa[i]][kk-k][0]+f[i][k][d[i]]);
					}
				}
				siz[fa[i]]+=siz[i];
			}
			cout<<f[1][0][1]<<"\n";
		}else if(m<=10){
			memset(g,-0x3f,sizeof(g));
			for(int i=1;i<=n;i++){
				for(int j=1;j<=d[i];j++){
					for(int p=j-1;p>=1;p--){
						for(int q=p;q>=1;q--){
							g[i][j][p][q][0]=max(p-q+1,d[i]-j+1);
						}
					}
					g[i][j][0][0][0]=d[i]-j+1;
				}	
			}
			for(int i=n;i>=1;i--){
				for(int j=1;j<d[i];j++){
					int cnt=-100000000;
					for(int p=d[i]-1;p>=j;p--){
						for(int q=p;q>=j;q--){
							cnt=max(cnt,max(g[i][d[i]][p][q][0],g[i][d[i]][p][q][1]));
						}
					}
					cnt=max(cnt,max(g[i][d[i]][0][0][0],g[i][d[i]][0][0][1]));
					if(cnt>=0){
						g[fa[i]][j][0][0][1]+=cnt;
						for(int p=d[j]-1;p>=1;p--){
							for(int q=p;q>=1;q--){
								g[fa[i]][j][p][q][1]+=cnt;
							}
						}
					}
				}
				for(int j=1;j<d[i];j++){
					for(int p=j-1;p>=1;p--){
						for(int q=p;q>=1;q--){
							for(int oo=0;oo<=1;oo++){
								if(g[i][j][p][q][oo]>=0)g[fa[i]][j][p][q][1]=max(g[fa[i]][j][p][q][1],g[fa[i]][j][p][q][0]+g[i][j][p][q][oo]);
							}
						}
					}
					if(max(g[i][j][0][0][0],g[i][j][0][0][1])>=0)g[fa[i]][j][0][0][1]=max(g[fa[i]][j][0][0][1],g[fa[i]][j][0][0][0]+max(g[i][j][0][0][0],g[i][j][0][0][1]));
				}
				for(int j=1;j<d[i];j++){
					int cnt=-100000000;
					for(int p=d[i]-1;p>=j;p--){
						for(int q=p;q>=j;q--){
							cnt=max(cnt,max(g[i][d[i]][p][q][0],g[i][d[i]][p][q][1]));
						}
					}
					cnt=max(cnt,max(g[i][d[i]][0][0][0],g[i][d[i]][0][0][1]));
					if(cnt>=0){
						g[fa[i]][j][0][0][0]+=cnt;
						for(int p=d[j]-1;p>=1;p--){
							for(int q=p;q>=1;q--){
								g[fa[i]][j][p][q][0]+=cnt;
							}
						}
					}
				}
			}
			cout<<max(g[1][1][0][0][0],g[1][1][0][0][1])<<"\n";
		}
		
	}
	
	
	
	return 0;
}
//n^2d + nd^3


