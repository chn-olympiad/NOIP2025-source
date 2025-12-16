#include<bits/stdc++.h>
using namespace std;
int p[8005];
int val[8005];
int nowh[8005][20];
int maxx[8005];
int n,m; 
long long ans=0,cnt=0;
void dfs(int x){
	if(x==0){
		ans=max(ans,cnt);
		return;
	}
	for(int i=0;i<n;i++){
		//cout<<x<<' '<<i<<endl;
		//int oldm=maxx[p[x]];
		val[x]=i;
		nowh[x][i]++;
		//maxx[p[x]]=max(maxx[p[x]],i);
		for(int j=0;j<n;j++){
			if(!nowh[x][j]){
				cnt+=j;
				break;
			}
		}
		for(int j=0;j<n;j++)nowh[p[x]][j]+=nowh[x][j];
		dfs(x-1);
		//maxx[p[i]]=oldm;
		for(int j=0;j<n;j++)nowh[p[x]][j]-=nowh[x][j];
		for(int j=0;j<n;j++){
			if(!nowh[x][j]){
				cnt-=j;
				break;
			}
		}
		nowh[x][i]--;
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		cnt=ans=0;
		for(int i=2;i<=n;i++)cin>>p[i];
		for(int i=1;i<=n;i++)for(int j=0;j<n;j++)nowh[i][j]=0;
		//for(int i=1;i<=n;i++)maxx[i]=0;
		dfs(n);
		cout<<ans<<endl;
	}
	return 0;
}
