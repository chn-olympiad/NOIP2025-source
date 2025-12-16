#include<bits/stdc++.h>
using namespace std;
int T,n,m,a[4005],f[4005],p[4005],ans,s;
int dfs(int u){
	int k=(1<<a[u]);
	for(int i=1;i<=n;i++)if(f[i]==u)k|=dfs(i);
	for(int i=0;i<=n;i++)if((k&(1<<i))==0){
		s+=i;
		break;
	}
	return k;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<n;i++)scanf("%d",&f[i+1]);
		if(n<=7){
			int h=pow(n,n)+0.001;
			for(int i=0;i<h;i++){
				for(int j=1,k=1;j<h,k<=n;j*=n,k++)a[k]=i/j%n;
				dfs(1),ans=max(ans,s),s=0;
			}
			cout<<ans<<"\n";	
		}
		else{
			for(int i=1;i<=n;i++)p[i]=0;
			for(int i=2;i<=n;i++)p[f[i]]++;
			s=0;
			for(int i=2;i<=n;i++)if(f[i]==1)ans+=p[i]+1+bool(p[i]),s=max(s,p[i]+1);
			cout<<ans+s+1<<"\n";
		}
	}
}
