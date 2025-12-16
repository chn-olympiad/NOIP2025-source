#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[10010],v[10010],ans;
int work(){
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		v[fa[i]]++;	
	}
	int maxs=0;
	for(int i=2;i<=n;i++){
		if(fa[i]==1 and !v[i]) ans++;
		if(v[i]){
			ans+=(2+v[i]);
			maxs=max(maxs,v[i]);
		}		
	}
	ans+=(2+maxs);
	return ans;
	
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		memset(v,0,sizeof v);
		if(m==2) cout<<work();
		
	}
	
	
}
