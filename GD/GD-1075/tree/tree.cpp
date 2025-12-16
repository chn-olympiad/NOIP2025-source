#include<bits/stdc++.h>
using namespace std;
const int N=20;
int t,n,m,p[N],a[N],f[N],s[N],g[1<<18],ans;
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++)f[i]=s[i]=0;
		for(int i=n;i;i--){
			f[i]|=(1<<a[i]);
			f[p[i]]|=f[i];
			s[i]+=g[f[i]];
			s[p[i]]+=s[i];
		}
		ans=max(ans,s[1]);
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	for(int i=0;i<(1<<18);i++){
		int j=i;
		while(j%2)j/=2,g[i]++;
	}
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++)cin>>p[i];
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
}
