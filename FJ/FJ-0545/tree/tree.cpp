#include<bits/stdc++.h>
using namespace std;
int z[100000],p[100000];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	int T;
	cin>>T;
	while(T--){
		int n,m,ans=0;
		scanf("%d%d",&n,&m);
		memset(z,0,sizeof(z));
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
		}
		for(int i=n;i>=1;i--){
			if(z[i]){
				ans+=z[i]+1;
				z[p[i]]=max(z[i]+1,z[p[i]]);
			}else{
				z[i]=z[p[i]];
				z[p[i]]++;
				if(z[i]==0)ans++;
			}
		}
		cout<<max(ans,n+1)<<'\n';
	}
	return 0; 
}
