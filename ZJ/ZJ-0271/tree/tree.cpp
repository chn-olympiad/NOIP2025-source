#include<bits/stdc++.h>
using namespace std;
int t,n,f[500],siz[500005],fa[500005],mex[50005],m,h[50005];
vector<int>e[100005];

void dfs(int x,int q){
//	cout<<x<<" "<<q<<"\n";
	fa[x]=fa[q]+1;
	f[x]=mex[x]=1;
	siz[x]=1;
	for(auto y:e[x]){
	//	cout<<y<<" "<<x<<"\n";
		dfs(y,x);
		siz[x]+=siz[y];
		h[x]=max(siz[y],h[x]);
	//	if(!hs[x]||(mex[y]>=mex[hs[x]]&&siz[y]<=siz[x]))hs[x]=y;
	}
	h[x]+=siz[x];
	if(fa[x]==m+1)return;
//	f[x]=siz[hs[x]]+1+f[hs[x]];mex[x]=mex[hs[x]]+1;
	int ans,p; 
	for(auto y:e[x]){
		ans=h[y],p=mex[x];
		for(int z:e[x]){
			if(z==y)continue;
		//	cout<<1;
			cout<<z;
			if(siz[z]>=f[z])p+=mex[z];
			else ans+=f[z];
		//	cout<<ans<<p<<" ";
		}
		if(ans+p+1>f[x]){
			f[x]=ans+p+1;
			mex[x]=p+1;
		}
	}
//	cout<<x<<" "<<f[x]<<" "<<h[x]<<" "<<mex[x]<<"\n";
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(siz,0,sizeof(siz));
		memset(mex,0,sizeof(mex));
		memset(h,0,sizeof(h));
		memset(f,0,sizeof(f));
		cin>>n>>m;
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2,x;i<=n;i++){
			cin>>x;
			e[x].push_back(i);
		}
		dfs(1,0);
		cout<<max(f[1],h[1])<<"\n";
	}
	return 0;
}
