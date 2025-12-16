#include<iostream>
#include<vector>
using namespace std;
int t,n,m,sr,sz[8010],f1[4010][4010],f2[4010][4010],ff[4010][4010],fff[4010];
vector<int> b[8010];
void qj(int k){
	sz[k]=1;
	for(auto i:b[k]){
		qj(i);
		sz[k]+=sz[i];
	}
	for(int i=0;i<=sz[k];i++){
		f1[k][i]=-1e9;
		f2[k][i]=-1e9;
	}
	for(int i=0;i<=sz[k];i++)
		for(int j=0;j<=sz[k];j++)
			ff[i][j]=-1e9;
	ff[0][1]=0;
	ff[1][0]=0;
	int fsz=1;
	fff[0]=0;
	fff[1]=0;
	for(int j=2;j<=sz[k];j++)
		fff[j]=-1e9;
	for(auto j:b[k]){
		fsz+=sz[j];
		for(int j1=fsz;j1>=0;j1--)
			for(int j2=0;j2<=min(j1,sz[j]);j2++)
				fff[j1]=max(fff[j1],fff[j1-j2]+f2[j][j2]);
	}
	for(int i2=0;i2<=fsz;i2++)
		for(int j=0;j<=i2;j++)
			ff[j][i2-j]=max(ff[j][i2-j],fff[i2]);
	for(auto i:b[k]){
		fsz=1;
		fff[0]=0;
		fff[1]=0;
		for(int j=2;j<=sz[k];j++)
			fff[j]=-1e9;
		for(auto j:b[k]){
			if(j==i)
				continue;
			fsz+=sz[j];
			for(int j1=fsz;j1>=0;j1--)
				for(int j2=0;j2<=min(j1,sz[j]);j2++)
					fff[j1]=max(fff[j1],fff[j1-j2]+f2[j][j2]);
		}
		for(int i1=0;i1<=sz[i];i1++)
			for(int i2=0;i2<=fsz;i2++)
				for(int j=0;j<=i2;j++)
					ff[i1+j][i2-j]=max(ff[i1+j][i2-j],f1[i][i1]+fff[i2]);
	}
	for(int i=0;i<=sz[k];i++){
		for(int j=0;j<=sz[k];j++){
			if(i && j<sz[k])
				ff[i][j]=max(ff[i][j],ff[i-1][j+1]);
			f1[k][i]=max(f1[k][i],ff[i][j]+i);
			f2[k][j]=max(f2[k][j],ff[i][j]+i);
		}
	}
	for(int j=sz[k]-1;j>=0;j--){
		f1[k][j]=max(f1[k][j],f1[k][j+1]);
		f2[k][j]=max(f2[k][j],f2[k][j+1]);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			b[i].clear();
		for(int i=2;i<=n;i++){
			cin>>sr;
			b[sr].push_back(i);
		}
		qj(1);
		cout<<f2[1][0]<<'\n';
	}
	return 0;
}
