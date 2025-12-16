#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int t,n,m,ans,fa[19],a[19];
int s[19][19];
int mex(int S){
	for(int i=0;i<=n-1;i++){
		if(s[S][i]==0) return i;
	}
	return n;
}
void dfs(int dep){
	if(dep==n+1){
		for(int i=1;i<=n;i++){
			int nw=i;
			while(fa[nw]!=nw){
				s[nw][a[i]]=1;
				nw=fa[nw];
			}
			s[nw][a[i]]=1;
		}
		int sum=0;
		for(int i=1;i<=n;i++) sum+=mex(i);
		ans=max(ans,sum);
		memset(s,0,sizeof(s));
		return;
	}
	for(int i=0;i<=n-1;i++){
		a[dep]=i;
		dfs(dep+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(s,0,sizeof(s));
		ans=-1;
		cin>>n>>m;
		fa[1]=1;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
