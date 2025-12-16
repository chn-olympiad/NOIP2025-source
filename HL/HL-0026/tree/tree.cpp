#include<bits/stdc++.h>

using namespace std;

int t,n,m,p[8005],snum[8005],dep[8005];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	cin>>t;
	while(t--){
		memset(p,0,sizeof p);
		memset(snum,0,sizeof snum);
		memset(dep,0,sizeof dep);
		int ans=0,maxs=-1;
		cin>>n>>m;
		dep[1]=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			snum[p[i]]++;
			dep[i]=dep[p[i]]+1;
		}
		for(int i=1;i<n;i++){
			if(dep[i]==1) maxs=max(maxs,snum[i]),ans+=snum[i]+1; 
		}
		ans+=maxs+2;
		ans+=snum[1];
		cout<<ans<<endl;
	}
	return 0;
}
