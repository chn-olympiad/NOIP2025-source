#include<bits/stdc++.h>
using namespace std;
int n,m,p[8005],son[8005],w[10],vis[10][10],in[10];
void solve(){
	cin>>n>>m;
	memset(son,0,sizeof(son));
	for(int i=2;i<=n;i++){
		cin>>p[i];
		son[p[i]]++;
	}
	if(m<=2){
		int mx=0,ans=0;
		for(int i=2;i<=n;i++){
			if(son[i]){
				ans+=son[i]+2;
				mx=max(mx,son[i]+2);
			}
			else if(p[i]==1){
				ans++;
				mx=max(mx,2);
			}
		}
		cout<<ans+mx<<'\n';
		return;
	}
	if(n<=7){
		int mx=pow(n,n),ans=0;
		for(int k=0;k<mx;k++){
			memset(vis,0,sizeof(vis));
			memset(in,0,sizeof(in));
			int tmp=k,sum=0;
			for(int i=1;i<=n;i++){
				w[i]=tmp%n;
				vis[i][w[i]]=1;
				tmp/=n;
			}
			queue<int> q;
			for(int i=1;i<=n;i++){
				if(!son[i])q.push(i);
			}
			while(q.size()){
				int u=q.front();
				q.pop();
				for(int i=0;i<n;i++){
					if(!vis[u][i]){
						sum+=i;
						break;
					}
				}
				for(int i=0;i<n;i++){
					if(vis[u][i]){
						vis[p[u]][i]=1;
					}
				}
				in[p[u]]++;
				if(p[u]&&in[p[u]]==son[p[u]]){
					q.push(p[u]);
					in[p[u]]=0;
				}
			}
			ans=max(ans,sum);
		}
		cout<<ans<<'\n';
		return;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;cin>>T;
	while(T--)solve();
	return 0;
}
