#include<bits/stdc++.h>
using namespace std;
int depth[8005],father[8005],mex[8005],now[8005],n,m,x;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
	cin>>n>>m;
	depth[1]=1;
	father[1]=1;
	int maxd=-1;
	for(int i=2;i<=n;i++){
		cin>>x;
		father[i]=x;
		depth[i]=depth[x]+1;
		maxd=max(depth[i],maxd);
	}
	int ans=0;
	for(int i=maxd;i>=1;i--){
		for(int j=1;j<=n;j++){
			if(depth[j]==i){
				if(j==1){
					mex[1]++;
					continue;
				}
				now[j]=mex[father[j]];
				if(mex[j]=now[j]){
					mex[j]++;
				}
				mex[father[j]]++;
			}else{
				mex[father[j]]=max(mex[j],mex[father[j]]);
			}
		}
	}
	for(int i=1;i<=n;i++){
		ans+=mex[i]; 
	} 
	cout<<ans;
}
} 
