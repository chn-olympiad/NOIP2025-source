#include<bits/stdc++.h>
using namespace std;
const int N=20;
int T,n,m;
int val[N],temp[N],fa[N],f[1024];
int ans;
void dfs(int x){
	if(x>n){
		memcpy(temp,val,sizeof temp);
		for(int i=n;i>1;i--)temp[fa[i]]|=temp[i];
		int res=0;
		for(int i=1;i<=n;i++)res+=f[temp[i]];
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<n;i++){
		val[x]=1<<i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(int S=0;S<1024;S++)
		for(int k=10;k>=0;k--)
			if(!(S>>k&1))f[S]=k;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++)cin>>fa[i];
		if(m==1){
			cout<<n+1<<'\n';
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}