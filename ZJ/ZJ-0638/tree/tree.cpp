#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+10;
int T,n,m,fa[MAXN],vis[MAXN],lev[MAXN],sum,ans[MAXN];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			vis[fa[i]]=1;
		}
		fa[1]=0;
		queue<int>q;
		for(int i=1;i<=n;i++){
			if(!vis[i]){
				q.push(i);
				lev[i]=1;
				ans[fa[i]]=1;
				//cout<<i<<endl;
			}
		}
		for(int i=1;i<=n;i++){
			if(ans[i])sum++;
		}
		while(!q.empty()){
			int u=q.front();
			q.pop();
			if(fa[u])q.push(fa[u]);
			if(lev[u]){
				ans[fa[u]]++;
			}
			else {
				ans[fa[u]]=max(ans[fa[u]],ans[u]+1);
			}
			//cout<<u<<" ";
		}	
		for(int i=1;i<=n;i++){
			if(vis[i])sum+=ans[i];
		}
		cout<<sum<<endl;
		
		sum=0;
		for(int i=1;i<=n;i++){
			ans[i]=fa[i]=lev[i]=vis[i]=0;
		}
	}
}