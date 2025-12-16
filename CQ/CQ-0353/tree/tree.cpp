#include<bits/stdc++.h>
using namespace std;
int t,n,m,f[10005],v[10005],er[10005],cnt;
void dfs(int x,int ans){
	for(int i=1;i<=n;i++){
	 	 if(f[i]==x){
	 	 	if(v[i]==0){
	 	 	er[x]++;
			if(er[x]==1) cnt++;
			ans=max(er[x],ans);
			}else{
			dfs(i,0);	
			ans=max(ans,er[i]);
			}
		 }
	}
	er[x]=ans+1;
	cnt+=er[x];
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
    	cnt=0;
    	scanf("%d%d",&n,&m);
    	for(int i=1;i<=n;i++){
    		f[i]=0;
   		    v[i]=0;
    		er[i]=0;
		}
    	for(int i=2;i<=n;i++){
    	scanf("%d",&f[i]);
    	v[f[i]]=1;
		}
		dfs(1,0);
		printf("%d\n",cnt);
	}
	return 0;
}

